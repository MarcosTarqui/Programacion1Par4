// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <string>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

struct Equipo
{
    string Nombre;
    int Partidosjugados = 0;
    int Victorias= 0;
    int PuntosTotales = 0;
};

void Registro();
void Simulacion(vector<Equipo> &Equipos);
void Clasificacion(vector<Equipo> &Equipos);
void Tabla(vector<Equipo> &Equipos);

int main ()
{
    srand(time(0));
    Registro();
    return 0;
}

void Registro()
{
    system("cls");
    vector<Equipo> Equipos;
    int n;
    cout << "Cuantos equipos desea registrar:";
    cin >>n;
    cin.ignore();
    for( int i=0; i < n; i++) 
    {
        Equipo Equipo1;
        cout << "Ingresar Nombre del equipo: " ;
        getline(cin, Equipo1.Nombre);
        Equipos.push_back(Equipo1);
    }
    Simulacion(Equipos);
    Clasificacion(Equipos);
    Tabla(Equipos);
}

void Simulacion(vector<Equipo> &Equipos)
{  
    int n;
    cout <<"Cuantos Partidos desea simular: " << endl;
    cin >> n;
    for (int i=0; i < n ; i++)
    {
        Equipo Equipo1;
        Equipo Equipo2;
        int PosEquipo1 =0;
        int Posequipo2=0;
        do
        {
            PosEquipo1 =rand() % (Equipos.size());
            Posequipo2 =rand() % (Equipos.size());
        } while (PosEquipo1 == Posequipo2);
        
        Equipos[PosEquipo1];
        Equipos[Posequipo2];
        Equipos[PosEquipo1].Partidosjugados++;
        Equipos[Posequipo2].Partidosjugados++;
        int Victoria = rand() %(2);
        if (Victoria == 0)
        {   
            Equipos[PosEquipo1].PuntosTotales += 3;
            Equipos[PosEquipo1].Victorias++; 
        }
        else
        {
            Equipos[Posequipo2].PuntosTotales += 3;
            Equipos[Posequipo2].Victorias++; 
        }
    }
}

void Clasificacion(vector<Equipo> &Equipos)
{
    for (int i = 0; i < Equipos.size() - 1; i++)
    {
        for (int j = 0; j < Equipos.size() - 1 - i; j++)
        {
            if (Equipos[j + 1].PuntosTotales > Equipos[j].PuntosTotales)
            {
                Equipo Aux = Equipos[j];
                Equipos[j] = Equipos[j + 1];
                Equipos[j + 1] = Aux;
            }
        }
    }
}

void Tabla(vector<Equipo> &Equipos)
{
    cout << "Posicion"  << "Equipo" << "\t|" << "Jugados"<< "|Victorias" << "|Puntos" << endl;
    for (int i =  0; i < Equipos.size();i++)
    {
        cout << i+1 << "\t|" << Equipos[i].Nombre << "\t|" << Equipos[i].Partidosjugados << "\t|" << Equipos[i].Victorias << "\t|" << Equipos[i].PuntosTotales << endl;
    }
}
