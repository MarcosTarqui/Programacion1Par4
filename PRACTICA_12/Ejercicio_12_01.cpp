// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <fstream>

using namespace std;

void Escribir();
void LeerArchivo();

int main()
{
    Escribir();
    LeerArchivo();
    return 0;
}

void Escribir()
{
    ofstream archivo;
    archivo.open("Nombres.txt", ios::out);
    for (int i = 0; i < 5; i++)
    {
        string Nombre;
        cout << "Ingresar nombre: ";
        getline(cin,Nombre);
        archivo << Nombre << endl;
    }
    archivo.close();
}
void LeerArchivo()
{
    ifstream archivo;
    string Nombres;
    archivo.open("Nombres.txt", ios::in);

    cout << "\tNOMBRES" << endl;
    while(!archivo.eof())
    {
        getline(archivo,Nombres);
        cout << Nombres << endl;
    }
    archivo.close();
}