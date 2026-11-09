// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 3

#include <iostream>
#include <string>
#include <vector>

using namespace std;

void PalabrasBuscadas (vector <string> &Diccionario, string Sufijo);

int main ()
{
    vector <string> Diccionario = {"Cancion", "Mansion", "Mision", "busqueda", "locion","pocion","papel"};
    string Sufijo;
    cout << "Ingrese sufijo: ";
    getline(cin, Sufijo);
    PalabrasBuscadas(Diccionario,Sufijo);
}

void PalabrasBuscadas (vector <string> &Diccionario, string Sufijo)
{
    for (int i = 0; i < Diccionario.size(); i++)
    {
        string palabra = Diccionario[i];
        int inicio = palabra.size() - Sufijo.size();

        if (palabra.substr(inicio) == Sufijo)
        {
            cout << palabra << endl;
        }
    }
}