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

struct Estudiante
{
    string Nombres;
    int NotaFinal;
};

void Clasificacion(vector<Estudiante> &Estudiantes);
void LLenado();

int main ()
{
    LLenado();
    return 0;
}

void LLenado()
{
    vector<Estudiante> Estudiantes;
    int n;
    system ("cls");
    cout << "Cuantos estudiantes desea generar: ";
    cin >> n;
    cin.ignore();
    for(int i= 0; i < n; i++)
    {
        Estudiante Estudiante1;
        cout << "\tEstudiante " << i+1 << endl;
        cout << "Nombre: ";
        getline(cin, Estudiante1.Nombres);
        Estudiante1.NotaFinal = rand() % (101);
        Estudiantes.push_back(Estudiante1);
    }
    Clasificacion(Estudiantes);
}

void Clasificacion(vector<Estudiante> &Estudiantes)
{
    vector <Estudiante> Aprobados;
    vector<Estudiante> Reprobados;
    for(int i = 0; i < Estudiantes.size() ; i++)
    {
        if (Estudiantes[i].NotaFinal >= 60)
        {
            Aprobados.push_back(Estudiantes[i]);
        }
        else 
        {
            Reprobados.push_back(Estudiantes[i]);
        }
    }
    cout << "\tAPROBADOS" << endl;
    cout << "   Nombre " << "\t| " << " Nota" << endl;
    for( int i = 0; i < Aprobados.size(); i++)
    {
        cout << i +1 << ". " <<  Aprobados[i].Nombres << "\t|  " << Aprobados[i].NotaFinal << endl; 
    }
    cout << "\tREPROBADOS" << endl;
    cout << "   Nombre " << "\t| " << " Nota" << endl;
    for( int i = 0; i < Reprobados.size(); i++)
    {
        cout << i +1<< ". " <<  Reprobados[i].Nombres << "\t|  " << Reprobados[i].NotaFinal << endl; 
    }
}