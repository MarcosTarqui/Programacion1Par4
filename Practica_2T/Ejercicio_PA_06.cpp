// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 6

#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

void MostrarSala (int Asientos[5][5]);
void llenarMatriz(int Asientos[5][5]);
bool AsientosLibres(int fila, int Asientos[5][5]);

int main ()
{
    srand(time(NULL));
    int Asientos[5][5];
    llenarMatriz(Asientos);
    MostrarSala(Asientos);
    int fila;
    cout << "Ingrese el numero de fila (1 a 5): ";
    cin >> fila;
    if (AsientosLibres(fila,Asientos) == true)
    {
         cout << "true: hay dos asientos libres juntos en la fila " << fila << endl;
    }
    else 
    {
        cout << "false: no hay pareja de asientos libres en la fila " << fila << endl;
    }

}

void llenarMatriz(int Asientos[5][5])
{
    for (int i = 0; i < 5; i++)
    {
        for (int j= 0; j < 5;j++)
        {
            Asientos[i][j]=rand()%(2);
        }
    }
}

void MostrarSala (int Asientos[5][5])
{
    cout << "Libre = 0 ||  Ocupado = 1:" << endl;
    for (int i = 0; i < 5; i++)
    {
        for (int j= 0; j < 5;j++)
        {
            cout << Asientos[i][j] << "\t";
        }
        cout << endl;
    }
}

bool AsientosLibres(int fila, int Asientos[5][5])
{
    for(int j = 0; j< 5;j++)
    {
        if (Asientos[fila - 1][j] == 0 && Asientos[fila - 1][j + 1] == 0)
        {
            return true; 
        }
        return false;
    }
}