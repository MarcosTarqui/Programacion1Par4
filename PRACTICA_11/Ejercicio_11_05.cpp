// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Cancion 
{
    string Titulo;
    string Artista;
    int duracion;
};

void registro();

int main ()
{
    system("cls");
    registro();
    return 0;
}

void registro()
{
    vector<Cancion> Canciones;
    int n;
    cout << "Cuantas canciones desea aniadir: ";
    cin >> n;
    for (int i= 0; i < n ; i++)
    {
        Cancion cancion;
        cout << "Cancion " << i+1 << endl;
        cout << "Ingresar Titulo: ";
        cin.ignore();
        getline(cin, cancion.Titulo);
        cout << "Ingresar Artista: ";
        cin.ignore();
        getline(cin, cancion.Artista);
        cout << "Ingresar duracion en segundos: ";
        cin >> cancion.duracion;
        Canciones.push_back(cancion);
    }

    cout << "\tPLAYLIST" << endl;
    for (int i = 0; i < Canciones.size(); i++)
    {
        cout << "\tCancion " << i+1 << endl;
        cout << "Artista: " <<Canciones[i].Artista<< endl;
        cout << "Titulo: " << Canciones[i].Titulo << endl;
        cout << "Duracion seg: " << Canciones[i].duracion << endl;
    }
}