// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 5

#include <iostream>
#include <string>
#include <vector>

using namespace std;

void Cifrar(vector<string> &mensaje)
{
    for (int i = 0; i < mensaje.size(); i++)
    {
        string palabra = mensaje[i];
        string invertida = "";
        int fin = palabra.size()-1;
        for (int j = fin; j >= 0; j--)
        {
            invertida += palabra[j];
        }
        mensaje[i] = invertida;
    }
}

int main()
{
    vector<string> mensaje = {"Hola", "este", "es", "un", "mensaje", "secreto"};

    Cifrar(mensaje);

    cout << "Mensaje cifrado:" << endl;
    for (int i = 0; i < mensaje.size(); i++)
    {
        cout << mensaje[i] << " ";
    }
    cout << endl;

    return 0;
}