// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>

using namespace std;

struct Jugador
{
    string Nickname;
    int nivel;
    int experiencia;
};

void Niveles(Jugador &Jugador1);
void pedirdatos();

int main()
{
    pedirdatos();
    return 0;
}

void pedirdatos()
{
    Jugador Jugador1;
    Jugador1.nivel = 0;
    cout << "Ingresar Nickname: " << endl;
    getline(cin,Jugador1.Nickname);
    cout << "Ingresar Puntos de experiencia:" << endl;
    cin >> Jugador1.experiencia;
    cout << "Nickname: " << Jugador1.Nickname<< endl;
    cout << "Experiencia: " << Jugador1.experiencia<< endl;
    cout << "Nvel: " << Jugador1.nivel << endl;
    Niveles(Jugador1);
}

void Niveles(Jugador &Jugador1)
{
    Jugador1.nivel = 0;
    while (Jugador1.experiencia >= 100)
    {
        Jugador1.nivel++;
        Jugador1.experiencia -= 100;
    }
    cout << "======================================" << endl;
    cout << "Nickname: " << Jugador1.Nickname<< endl;
    cout << "Experiencia: " << Jugador1.experiencia<< endl;
    cout << "Nvel: " << Jugador1.nivel;   
}