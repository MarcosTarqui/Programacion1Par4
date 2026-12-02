// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <fstream>

using namespace std;

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void filtrarTemperaturas(double limite) {
    ifstream entrada("temperaturas.txt");
    if (!entrada) {
        cout << "No se pudo abrir temperaturas.txt" << endl;
        return;
    }

    ofstream salida("altas_temperaturas.txt");
    string ciudad;
    double temp;

    while (entrada >> ciudad >> temp) {
        if (temp > limite) {
            salida << ciudad << " " << temp << "\n";
        }
    }

    entrada.close();
    salida.close();
    cout << "Archivo altas_temperaturas.txt generado correctamente." << endl;
}

void mostrarResultados() {
    ifstream archivo("altas_temperaturas.txt");
    string linea;

    cout << "\n--- Ciudades con temperatura superior ---\n";
    while (getline(archivo, linea)) {
        cout << linea << "\n";
    }
    archivo.close();
}

int main() {
    double N;
    cout << "Ingrese la temperatura minima N: ";
    cin >> N;

    filtrarTemperaturas(N);
    mostrarResultados();

    return 0;
}
