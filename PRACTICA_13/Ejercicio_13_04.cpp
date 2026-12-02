// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 4
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct Estudiante
{
    int carnet;
    char nombres[30];
    char apellidos[30];
    char materia[30];
    int paralelo;
};

void adicionarEstudiante();
void listadoHabilitados();
void eliminarEstudiante();
void adicionarNota();
void menu();

int main()
{
    menu();
    return 0;
}

void menu()
{
    int opcion;

    do
    {
        cout << "\nMENU NOTAS UCB\n";
        cout << "1. Adicionar Estudiante\n";
        cout << "2. Listado de Estudiantes Habilitados\n";
        cout << "3. Eliminar un Estudiante\n";
        cout << "4. Adicionar notas habilitacion\n";
        cout << "5. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore();

        if (opcion == 1)
        {
            adicionarEstudiante();
        }
        else if (opcion == 2)
        {
            listadoHabilitados();
        }
        else if (opcion == 3)
        {
            eliminarEstudiante();
        }
        else if (opcion == 4)
        {
            adicionarNota();
        }

    } while (opcion != 5);
}

void adicionarEstudiante()
{
    Estudiante nuevo, aux;
    bool existe = false;

    cout << "\n--- ADICIONAR ESTUDIANTE ---\n";
    cout << "Carnet Identidad: ";
    cin >> nuevo.carnet;
    cin.ignore();

    cout << "Nombres: ";
    cin.getline(nuevo.nombres, 30);
    cout << "Apellidos: ";
    cin.getline(nuevo.apellidos, 30);
    cout << "Materia: ";
    cin.getline(nuevo.materia, 30);
    cout << "Paralelo: ";
    cin >> nuevo.paralelo;
    cin.ignore();

    ifstream leer("ESTUDIANTES.BIN", ios::binary);
    while (leer.read((char*)&aux, sizeof(Estudiante)))
    {
        if (aux.carnet == nuevo.carnet && string(aux.materia) == string(nuevo.materia) && aux.paralelo == nuevo.paralelo)
        {
            existe = true;
            break;
        }
    }
    leer.close();

    if (existe)
    {
        cout << "Error: El estudiante ya esta registrado en esa materia y paralelo.\n";
        return;
    }

    ofstream escribir("ESTUDIANTES.BIN", ios::binary | ios::app);
    escribir.write((char*)&nuevo, sizeof(Estudiante));
    escribir.close();

    cout << "Estudiante registrado correctamente.\n";
}

void listadoHabilitados()
{
    ifstream leerEst("ESTUDIANTES.BIN", ios::binary);
    if (!leerEst)
    {
        cout << "\nNo hay estudiantes registrados en ESTUDIANTES.BIN.\n";
        return;
    }

    cout << "\nCARNET\tNOMBRES\tAPELLIDOS\tMATERIA\t\tPARALELO\tNOTA HABILITACION\tESTADO\n";
    Estudiante est;
    double sumaGeneral = 0;
    int cantidadEstudiantes = 0;

    while (leerEst.read((char*)&est, sizeof(Estudiante)))
    {
        double notaHabilitacion = 0;
        bool tieneNotaMenor60 = false;
        bool tieneNotas = false;

        ifstream leerNotas("NOTAS.TXT");
        string linea;
        while (getline(leerNotas, linea))
        {
            if (linea.empty()) continue;

            int p1 = linea.find(';');
            int p2 = linea.find(';', p1 + 1);
            int p3 = linea.find(';', p2 + 1);
            int p4 = linea.find(';', p3 + 1);

            if (p1 != string::npos && p2 != string::npos && p3 != string::npos && p4 != string::npos)
            {
                int ciNota = stoi(linea.substr(0, p1));
                string matNota = linea.substr(p1 + 1, p2 - p1 - 1);
                if (!matNota.empty() && matNota[0] == ' ')
                {
                    matNota = matNota.substr(1);
                }
                int parNota = stoi(linea.substr(p2 + 1, p3 - p2 - 1));
                double nota = stod(linea.substr(p3 + 1, p4 - p3 - 1));
                double porcentaje = stod(linea.substr(p4 + 1));

                if (ciNota == est.carnet && matNota == string(est.materia) && parNota == est.paralelo)
                {
                    tieneNotas = true;
                    notaHabilitacion += nota * (porcentaje / 100.0);
                    if (nota < 60)
                    {
                        tieneNotaMenor60 = true;
                    }
                }
            }
        }
        leerNotas.close();

        string estado;
        if (!tieneNotas)
        {
            estado = "SIN NOTAS REGISTRADAS";
        }
        else if (tieneNotaMenor60)
        {
            estado = "NO HABILITADO, TIENE UNA NOTA MENOR A 60";
        }
        else
        {
            estado = "HABILITADO";
        }

        cout << est.carnet << "\t"
             << est.nombres << "\t"
             << est.apellidos << "\t\t"
             << est.materia << "\t"
             << est.paralelo << "\t\t"
             << notaHabilitacion << "\t\t\t"
             << estado << "\n";

        sumaGeneral += notaHabilitacion;
        cantidadEstudiantes++;
    }
    leerEst.close();

    if (cantidadEstudiantes > 0)
    {
        double promedio = sumaGeneral / cantidadEstudiantes;
        cout << "\nPROMEDIO DE NOTAS DE HABILITACION: " << promedio << "\n";
    }
}

void eliminarEstudiante()
{
    int ciBuscado;
    cout << "\n--- ELIMINAR ESTUDIANTE ---\n";
    cout << "Ingrese Carnet de Identidad a eliminar: ";
    cin >> ciBuscado;
    cin.ignore();

    ifstream leer("ESTUDIANTES.BIN", ios::binary);
    vector<Estudiante> lista;
    Estudiante est;
    bool eliminado = false;

    while (leer.read((char*)&est, sizeof(Estudiante)))
    {
        if (est.carnet == ciBuscado)
        {
            eliminado = true;
        }
        else
        {
            lista.push_back(est);
        }
    }
    leer.close();

    if (!eliminado)
    {
        cout << "Estudiante no encontrado.\n";
    }
    else
    {
        ofstream escribir("ESTUDIANTES.BIN", ios::binary);
        for (int i = 0; i < lista.size(); i++)
        {
            escribir.write((char*)&lista[i], sizeof(Estudiante));
        }
        escribir.close();
        cout << "Estudiante eliminado correctamente.\n";
    }
}

void adicionarNota()
{
    int carnet, paralelo;
    string materia;
    double nota, porcentaje;

    cout << "\n--- ADICIONAR NOTA HABILITACION ---\n";
    cout << "Carnet Identidad: ";
    cin >> carnet;
    cin.ignore();
    cout << "Materia: ";
    getline(cin, materia);
    cout << "Paralelo: ";
    cin >> paralelo;

    ifstream leerEst("ESTUDIANTES.BIN", ios::binary);
    Estudiante est;
    bool existe = false;
    while (leerEst.read((char*)&est, sizeof(Estudiante)))
    {
        if (est.carnet == carnet && string(est.materia) == materia && est.paralelo == paralelo)
        {
            existe = true;
            break;
        }
    }
    leerEst.close();

    if (!existe)
    {
        cout << "Error: El estudiante no existe en esa materia y paralelo.\n";
        return;
    }

    cout << "Nota (0 - 100): ";
    cin >> nota;
    cout << "Porcentaje (Ej. 33.33): ";
    cin >> porcentaje;
    cin.ignore();

    ofstream escribir("NOTAS.TXT", ios::app);
    escribir << carnet << "; " << materia << "; " << paralelo << "; " << nota << "; " << porcentaje << "\n";
    escribir.close();

    cout << "Nota registrada correctamente en NOTAS.TXT.\n";
}
