// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Tarea
{
    string Descripcion;
    bool completada;
};

void TareasPendientes(vector <Tarea> &Tareas);
void CompletarTarea(vector <Tarea> &Tareas);
void AñadirTareas();
void menu(vector <Tarea> &Tareas);

int main()
{
    system("cls");
    AñadirTareas();
    return 0;
}

void AñadirTareas()
{
    vector <Tarea> Tareas;
    int n;
    cout << "Cuantas tareas desea Aniadir: ";
    cin >> n;
    cin.ignore();
    for (int i= 0; i < n; i++ )
    {
        Tarea Tarea1;
        cout << "\tTAREA " << i+1 << endl;
        cout << "Descripcion: ";
        getline(cin, Tarea1.Descripcion);
        Tarea1.completada= false;
        Tareas.push_back(Tarea1);
    }
    menu(Tareas);
}

void menu(vector <Tarea> &Tareas)
{
    int opcion;
    do
    {
    cout << "\tMENU" << endl;
    cout << "===============" << endl;
    cout <<"1. Ver tareas pendientes" << endl;
    cout << "2. Marcar tarea completada" << endl;
    cout << "0. Finalizar programa" << endl;
    cout << "Ingrese opcion: ";
    cin >> opcion;
    switch (opcion)
    {
        case 1:
            TareasPendientes(Tareas);
            system("pause");
            break;
        
        case 2:
            CompletarTarea(Tareas);
            system("pause");
            break;
        default:
            if (opcion != 0)
            cout <<"Opcion invalida" << endl;
            break;
    }
    } while (opcion != 0); 
    system("cls");
    cout << "PROGRAMA FINALIZADO...";
}

void TareasPendientes(vector <Tarea> &Tareas)
{
    for(int i = 0; i < Tareas.size(); i++)
    {
        if(Tareas[i].completada == false)
        {
            cout << i+1 << " ." << Tareas[i].Descripcion << endl;
        }
    }
}

void CompletarTarea(vector <Tarea> &Tareas)
{
    int Indice;
    cout << "Ingrese el idndice de la tarea completada:";
    cin >> Indice;
    for (int i = 0; i < Tareas.size(); i++)
    {
        if (i+1 == Indice)
        {
            Tareas[i].completada = true;
            cout << "Se completo exitosamente!!" << endl;
        }
    }
}
