// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void BuscarPalabra();
void EscribirArchivo();

int main()
{
    system("cls");
    EscribirArchivo();
    BuscarPalabra();
    return 0;
}

void EscribirArchivo()
{
    ofstream archivo;
    string Texto;
    archivo.open("datos.txt", ios::out);
    cout << "Escribe en el archivo: ";
    getline(cin, Texto);
    archivo << Texto;
    archivo.close();
}

void BuscarPalabra()
{
    ifstream archivo;
    string Palabra;
    string Texto;
    int contador = 0;
    cout << "Ingresar palabra a buscar: ";
    getline(cin, Palabra);
    archivo.open("datos.txt", ios::in);
    while(archivo >> Texto)
    {
        if (Texto == Palabra)
        {
            contador++;
        }
    }
    cout << "La palabra " << Palabra << " aparece " << contador << " veces en el texto" << endl;
    archivo.close();
}