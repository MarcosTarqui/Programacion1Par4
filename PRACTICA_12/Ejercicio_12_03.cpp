// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <fstream>
#include<vector>

using namespace std;

struct Estudiante
{
    string Nombre;
    int Edad;
    double Promedio;
};

void Registrar();
void LeerArchivo();

int main()
{
    system("cls");
    Registrar();
    system("cls");
    LeerArchivo();
    return 0;
}

void Registrar()
{
    ofstream archivo;
    int n;
    vector<Estudiante> Estudiantes;
    archivo.open("Estudiantes.txt", ios::out);
    cout << "Numero de estudiantes a registrar: ";
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n ; i++)
    {
        Estudiante Estudiante1;
        cout << "\tEstudiante " << i+1 << endl;
        cout << "Nombre: ";
        getline(cin,Estudiante1.Nombre);
        cout << "Edad: ";
        cin >> Estudiante1.Edad;
        cout << "Promedio final: ";
        cin >> Estudiante1.Promedio;
        cin.ignore();
        Estudiantes.push_back(Estudiante1);
    }
    for(int i= 0; i < Estudiantes.size(); i++)
    {
        archivo << "\tEstudiante " << i+1 << endl;
        archivo << "Nombre: " << Estudiantes[i].Nombre << endl;
        archivo << "Edad: " << Estudiantes[i].Edad << endl;
        archivo << "Promedio: " << Estudiantes[i].Promedio << endl;
    }
    archivo.close();
}

void LeerArchivo()
{
    ifstream archivo;
    string texto;
    archivo.open("Estudiantes.txt" , ios::in);
    while(!archivo.eof())
    {
        getline(archivo, texto);
        cout  << texto << endl;
    }
    archivo.close();
}