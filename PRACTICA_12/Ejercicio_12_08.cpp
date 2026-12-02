// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void contarArchivo() 
{
    ifstream archivo("documento.txt");
    if (!archivo) 
    {
        cout << "No se pudo abrir documento.txt" << endl;
        return;
    }

    string linea, texto = "";
    int lineas = 0, palabras = 0, caracteres = 0;

    
    while (getline(archivo, linea)) 
    {
        lineas++;
        caracteres += linea.size();
        texto += linea + " ";
    }
    archivo.close();
    for (int i = 0; i < texto.size(); i++) 
    {
        if (texto[i] != ' ' && (i == 0 || texto[i - 1] == ' ')) 
        {
            palabras++;
        }
    }

    cout << "Lineas: " << lineas << endl;
    cout << "Palabras: " << palabras << endl;
    cout << "Caracteres: " << caracteres << endl;
}

int main() 
{
    contarArchivo();
    return 0;
}
