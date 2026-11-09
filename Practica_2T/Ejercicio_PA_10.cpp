// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 10 

#include <iostream>
#include <cstdlib>
#include <ctime>
#include<string>
#include <vector>

using namespace std;

void LLenarPrecios( int Precios[6][3]);
void Buscardestino(int Precios[6][3], vector <string> &Destinos, vector <string> &Aerolineas);
void MasBarato(int Precios[6][3], vector <string> &Destinos, vector <string> &Aerolineas);

int main ()
{
    srand(time(NULL));
    system("cls");
    vector <string> Destinos = {"Miami", "Bogota", "Madrid", "Francia", "Chile"};
    vector <string> Aerolineas = {"BOA", "LATAM AIRLINES", "Avianca"};
    int Precios[6][3];
    LLenarPrecios(Precios);
    Buscardestino(Precios,Destinos,Aerolineas);
    MasBarato(Precios,Destinos,Aerolineas);
}

void LLenarPrecios( int Precios[6][3])
{
    for (int i = 0; i < 6; i++)
    {
        for ( int j = 0; j < 3 ;j++)
        {
            Precios[i][j] = rand () % (1200-300+1)+300;
        } 
    }
}

void Buscardestino(int Precios[6][3], vector <string> &Destinos, vector <string> &Aerolineas)
{
    cout << "Destinos: {";
    for (int i = 0; i < 5 ; i++)
    {
        cout << Destinos[i] << " ";
    }
    cout << "}" << endl;

    string Destino;
    cout << "Ingresar destino (3 letras): ";
    getline (cin, Destino);
    
    bool encontrado = false; 
    for (int i = 0; i < 5; i++)
    {
        if (Destinos[i].substr(0,3) == Destino)
        {
            cout << "Destino " << Destinos[i] << endl;
            for (int j = 0; j < 3; j++)
            {
                cout << Aerolineas[j] << ": " << Precios[i][j] << endl;
            }
            encontrado = true;
        }
    } 
    if (!encontrado)
    {
        cout << "destino no encontrado" << endl;
    }
}
void MasBarato(int Precios[6][3], vector <string> &Destinos, vector <string> &Aerolineas)
{
    cout << "\nAerolinea mas barata por destino:" << endl;
    for (int i = 0; i < 5; i++)
    {
        int menor = 0;
        for (int j = 1; j < 3; j++)
        {
            if (Precios[i][j] < Precios[i][menor])
            {
                menor = j;
            }
        }
        cout << Destinos[i] << ": " << Aerolineas[menor] << " ($" << Precios[i][menor] << ")" << endl;
    }
}