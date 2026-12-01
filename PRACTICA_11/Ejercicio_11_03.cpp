// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <string>

using namespace std;

struct Tiempo
{
    int Horas;
    int Minutos;
    int Segundos;
};

Tiempo Suma (Tiempo tiempo1 ,Tiempo tiempo2);
void Pedirdatos ();

int main()
{
    Pedirdatos();
    return 0;
}

void Pedirdatos ()
{
    system("cls");
    Tiempo tiempo1;
    Tiempo tiempo2;
    cout << "Ingresar Tiempo 1"<<endl;
    cout << "Horas: ";
    cin >> tiempo1.Horas;
    cout << "Minutos: ";
    cin >> tiempo1.Minutos;
    cout << "Segundos: ";
    cin >> tiempo1.Segundos;
    cout << "Ingresar Tiempo 2"<<endl;
    cout << "Horas: ";
    cin >> tiempo2.Horas;
    cout <<  "Minutos: ";
    cin >> tiempo2.Minutos;
    cout << "Segundos: ";
    cin >> tiempo2.Segundos;
    Tiempo tiempo3 = Suma (tiempo1,tiempo2);
    cout << "\t\tSUMA" << endl;
    cout <<"Tiempo: " << tiempo3.Horas << " Horas " << tiempo3.Minutos << " Minutos "  <<tiempo3.Segundos << " Segundos" << endl;
}

Tiempo Suma (Tiempo tiempo1 ,Tiempo tiempo2)
{
    Tiempo tiempo3;

    tiempo3.Horas= tiempo1.Horas+tiempo2.Horas;
    tiempo3.Minutos = tiempo1.Minutos + tiempo2.Minutos;
    tiempo3.Segundos = tiempo1.Segundos+ tiempo2.Segundos;
    while(tiempo3.Segundos>= 60)
    {
        tiempo3.Minutos++;
        tiempo3.Segundos -= 60;
    }
    while (tiempo3.Minutos >= 60 )
    {
        tiempo3.Horas++;
        tiempo3.Minutos -= 60;
    }
    return tiempo3;
}