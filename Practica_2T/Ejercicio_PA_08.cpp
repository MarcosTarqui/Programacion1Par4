// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 8

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int peorColumna(int m[100][100], int n);
int mejorColumna(int m[100][100], int n);
void intercambiar(int m[100][100], int n, int a, int b) ;
void imprimir(int m[100][100], int n);

int main() {
    srand(time(0));
    int n;
    int m[100][100];

    cout << "Tamano N (100 100): ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            m[i][j] = rand() % 100 + 1;
        }
    }    
    cout << "Matriz original:" << endl;
    imprimir(m, n);

    int peor = peorColumna(m, n);
    int mejor = mejorColumna(m, n);
    cout << "Peor columna: " << peor +1 << ", mejor columna: " << mejor+1 << endl;

    intercambiar(m, n, peor, mejor);

    cout << "Matriz tras el intercambio:" << endl;
    imprimir(m, n);
    return 0;
}

int peorColumna(int m[100][100], int n) 
{
    int peor = 0;
    double menor = 1e9;
    for (int j = 0; j < n; j++) 
    {
        double suma = 0;
        for (int i = 0; i < n; i++)
        {
            suma += m[i][j];
        }
        if (suma / n < menor) 
        {
            menor = suma / n;
            peor = j;
        }
    }
    return peor;
}

int mejorColumna(int m[100][100], int n) 
{
    int mejor = 0;
    double mayor = -1;
    for (int j = 0; j < n; j++) 
    {
        double suma = 0;
        for (int i = 0; i < n; i++)
        {
            suma += m[i][j];
        }    
            if (suma / n > mayor) 
            {
                mayor = suma / n;
                mejor = j;
            }
    }
    return mejor;
}

void intercambiar(int m[100][100], int n, int a, int b) 
{
    for (int i = 0; i < n; i++) 
    {
        int temp = m[i][a];
        m[i][a] = m[i][b];
        m[i][b] = temp;
    }
}

void imprimir(int m[100][100], int n) 
{
    for (int i = 0; i < n; i++) 
    {
        for (int j = 0; j < n; j++)
        {
            cout << m[i][j] << "\t";
        }
        cout << endl;
    }
}

