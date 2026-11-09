// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 7

#include <iostream>
#include <ctime>
#include <cstdlib>

using namespace std;

void llenarTiempos(float Tiempos[4][5]);
void Imprimir(float Tiempos[4][5]);
void MenorTiempo(float Tiempos[4][5]);

int main ()
{
    system("cls");
    srand(time(NULL));
    float Tiempos[4][5];
    llenarTiempos(Tiempos);
    Imprimir(Tiempos);
    MenorTiempo(Tiempos);

}

void llenarTiempos(float Tiempos[4][5])
{
    for(int i= 0; i < 4 ; i++)
    {
        for (int j=0; j< 5;j++)
        {
            float Tiempo = rand()%(500-200+1)+200; 
            Tiempos [i][j] = Tiempo/10.0;
        }
    }
}

void Imprimir(float Tiempos[4][5])
{
    for(int i= 0; i < 4 ; i++)
    {
        for (int j=0; j< 5;j++)
        {
            cout << Tiempos[i][j] << "\t";
        }
        cout << endl;
    }
}

void MenorTiempo(float Tiempos[4][5])
{
    for(int i= 0; i < 4 ; i++)
    {
        float menor = 50.0;
        for (int j=0; j< 5;j++)
        {
            if (Tiempos[i][j] < menor)
            {
                menor = Tiempos[i][j];
            }
        }
        cout << "El mejor tiempo de la fila " << i+1 << " es : " << menor << endl;
    }
    float mejorpromedio = 50.0;
    int mejornadador = 0;
    for(int i= 0; i < 5 ; i++)
    {
        float suma = 0.0;
        for (int j=0; j< 4;j++)
        {
            suma += Tiempos[j][i];
        }
        float promedio = suma/4;
        if (promedio < mejorpromedio)
        {
            mejorpromedio = promedio;
            mejornadador = i+1;
        }
    }
    cout << "El nadador de mejor promedio es " << mejornadador << " con : " << mejorpromedio << "s" << endl;
}