// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void cifrarArchivo() 
{
    ifstream entrada("mensaje.txt");
    if (!entrada) 
    {
        cout << "No se pudo abrir mensaje.txt" << endl;
        return;
    }

    ofstream salida("mensaje_cifrado.txt");
    string linea;
    int desplazamiento = 3;

    while (getline(entrada, linea)) 
    {
        for (int i = 0; i < linea.size(); i++) 
        {
            char c = linea[i];
            if (c >= 'A' && c <= 'Z') 
            {
                linea[i] = (c - 'A' + desplazamiento) % 26 + 'A';
            } 
            else if (c >= 'a' && c <= 'z') 
            {
                linea[i] = (c - 'a' + desplazamiento) % 26 + 'a';
            }
        }
        salida << linea << "\n";
    }

    entrada.close();
    salida.close();
    cout << "Archivo mensaje_cifrado.txt generado correctamente." << endl;
}

int main() 
{
    cifrarArchivo();
    return 0;
}
