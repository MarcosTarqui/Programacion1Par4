// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void calcularPromedios() 
{
    ifstream entrada("calificaciones.txt");
    if (!entrada) 
    {
        cout << "No se pudo abrir calificaciones.txt" << endl;
        return;
    }

    ofstream salida("promedios.txt");
    string linea;

    while (getline(entrada, linea)) 
    {
        int pos = linea.find(' ');
        if (pos == string::npos) continue;
        string nombre = linea.substr(0, pos);
        linea += ' '; 
        double suma = 0, numero = 0, factor = 0.1;
        int cantidad = 0;
        bool esDecimal = false, hayNumero = false;
        for (int i = pos + 1; i < linea.size(); i++) 
        {
            char c = linea[i];
            if (c >= '0' && c <= '9') 
            {
                hayNumero = true;
                if (!esDecimal) 
                {
                    numero = numero * 10 + (c - '0');
                } else 
                {
                    numero += (c - '0') * factor;
                    factor *= 0.1;
                }
            } 
            else if (c == '.') 
            {
                esDecimal = true;
            } 
            else if (c == ' ' && hayNumero) 
            {
                suma += numero;
                cantidad++;
                numero = 0;
                factor = 0.1;
                esDecimal = false;
                hayNumero = false;
            }
        }

        if (cantidad > 0) {
            salida << nombre << " " << (suma / cantidad) << "\n";
        }
    }

    entrada.close();
    salida.close();
    cout << "Archivo promedios.txt generado correctamente." << endl;
}

int main() 
{
    calcularPromedios();
    return 0;
}
