// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <fstream>

using namespace std;

void ContarPalabras();
void CrearArchivo();

int main()
{
    CrearArchivo();
    ContarPalabras();
    return 0;
}

void CrearArchivo()
{
    ofstream archivo;
    string Texto;
    archivo.open("Archivo.txt" , ios::out);
    cout << "Escribe en el archivo " << endl;
    getline(cin,Texto);
    archivo<<Texto;
    archivo.close();
}
void ContarPalabras()
{
    ifstream archivo;
    string Texto;
    archivo.open("Archivo.txt",ios::in);
    int Contador = 0;
    while(archivo >> Texto)
    {
        cout << Texto << " ";
        Contador++;
    }
    cout << endl;
    cout << "El texto del archivo contiene " << Contador<< " palabras" << endl;
    archivo.close();
}