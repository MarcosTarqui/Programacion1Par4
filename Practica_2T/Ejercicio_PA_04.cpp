// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 4 

#include <iostream>
#include <string>
#include <vector>
#include <ctime>
#include <cstdlib>

using namespace std;

void Simulacion (int n, vector <string> &Partidos, vector <int> &Votos);

int main ()
{
    vector <string> Partidos = {"PDC", "LIBRE", "MAS", "UN"};
    vector <int> Votos = {0,0,0,0};
    srand(time(0));
    int n;
    cout << "Numero de votantes: ";
    cin >> n;
    Simulacion(n, Partidos, Votos);
}

void Simulacion (int n, vector <string> &Partidos, vector <int> &Votos)
{
    int posganador = 0;
    for (int i = 0; i < n; i++)
    {
        int voto = rand() % 4;
        Votos[voto]++;
    }
    for (int i = 0; i<4; i++)
    {
        if (Votos[i] > Votos[posganador])
        {
            posganador = i;
        }
    }
    cout << "\tResultados" << endl;
    for (int i = 0; i < 4; i++)
    {
        cout << Partidos[i] << endl;
        cout << "Votos : " << Votos [i] << endl;
        cout << "============" << endl;
    }
    cout << "Ganador : " << Partidos[posganador] << " con " <<Votos[posganador] << " votos";
}