// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 1
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct structEstudiante {
    char ci[10];
    char nombres[30];
    char apellidos[30];
};

struct structNotas {
    char ci[10];
    char materia[30];
    int nota;
};

void ingresarEstudiante() {
    structEstudiante nuevo, aux;
    bool existe = false;

    cout << "CI: ";
    cin.getline(nuevo.ci, 10);

    ifstream leerEst("Estudiantes.bin", ios::binary);
    while (leerEst.read((char*)&aux, sizeof(structEstudiante))) {
        if (string(aux.ci) == string(nuevo.ci)) {
            existe = true;
            break;
        }
    }
    leerEst.close();

    if (existe) {
        cout << "Error: El estudiante ya existe.\n";
        return;
    }

    cout << "Nombres: ";
    cin.getline(nuevo.nombres, 30);
    cout << "Apellidos: ";
    cin.getline(nuevo.apellidos, 30);

    ofstream escribirEst("Estudiantes.bin", ios::binary | ios::app);
    escribirEst.write((char*)&nuevo, sizeof(structEstudiante));
    escribirEst.close();
    cout << "Estudiante guardado.\n";
}

void ingresarNotas() {
    structNotas nuevaNota, auxNota;
    structEstudiante auxEst;
    bool existeEst = false, existeMat = false;

    cout << "CI del estudiante: ";
    cin.getline(nuevaNota.ci, 10);

    ifstream leerEst("Estudiantes.bin", ios::binary);
    while (leerEst.read((char*)&auxEst, sizeof(structEstudiante))) {
        if (string(auxEst.ci) == string(nuevaNota.ci)) {
            existeEst = true;
            break;
        }
    }
    leerEst.close();

    if (!existeEst) {
        cout << "Error: El estudiante no existe.\n";
        return;
    }

    cout << "Materia: ";
    cin.getline(nuevaNota.materia, 30);

    ifstream leerNotas("Notas.bin", ios::binary);
    while (leerNotas.read((char*)&auxNota, sizeof(structNotas))) {
        if (string(auxNota.ci) == string(nuevaNota.ci) && string(auxNota.materia) == string(nuevaNota.materia)) {
            existeMat = true;
            break;
        }
    }
    leerNotas.close();

    if (existeMat) {
        cout << "Error: Ya existe una nota para esa materia.\n";
        return;
    }

    cout << "Nota: ";
    cin >> nuevaNota.nota;
    cin.ignore();

    ofstream escribirNota("Notas.bin", ios::binary | ios::app);
    escribirNota.write((char*)&nuevaNota, sizeof(structNotas));
    escribirNota.close();
    cout << "Nota guardada.\n";
}

void reporte() {
    ifstream leerEst("Estudiantes.bin", ios::binary);
    structEstudiante est;

    cout << "\n--- REPORTE ---\n";
    while (leerEst.read((char*)&est, sizeof(structEstudiante))) {
        cout << "CI: " << est.ci << " - " << est.nombres << " " << est.apellidos << "\n";

        ifstream leerNotas("Notas.bin", ios::binary);
        structNotas reg;
        while (leerNotas.read((char*)&reg, sizeof(structNotas))) {
            if (string(est.ci) == string(reg.ci)) {
                cout << "   * " << reg.materia << ": " << reg.nota << "\n";
            }
        }
        leerNotas.close();
    }
    leerEst.close();
}

int main() {
    int opcion;

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Ingreso de datos estudiantes\n";
        cout << "2. Ingreso de materias y notas\n";
        cout << "3. Reporte de estudiantes y notas ingresadas\n";
        cout << "4. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;
        cin.ignore();

        if (opcion == 1) ingresarEstudiante();
        else if (opcion == 2) ingresarNotas();
        else if (opcion == 3) reporte();

    } while (opcion != 4);

    return 0;
}
