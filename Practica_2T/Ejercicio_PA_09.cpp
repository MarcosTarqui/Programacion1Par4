// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 9

#include <iostream> 
#include <cstdlib>
#include <ctime>
#include <vector>
#include <string>

using namespace std;

void LlenarMedallas (int Medallas[5][3]);
void BuscarPais(vector <string> &Paises, int Medallas[5][3]);
void MasOros(vector <string> &Paises, int Medallas[5][3]);

int main ()
{
    srand(time(NULL));
    system("cls");
    vector <string> Paises = {"Argentina", "Brasil", "Bolivia", "Peru", "Paraguay"};
    int Medallas[5][3];
    LlenarMedallas(Medallas);
    BuscarPais(Paises, Medallas);
    MasOros (Paises,Medallas);
}

void LlenarMedallas (int Medallas[5][3])
{
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            Medallas[i][j] = rand() % (4);
        }
    }
}

void BuscarPais(vector <string> &Paises, int Medallas[5][3])
{
    cout << "{";
    for (int i = 0; i < Paises.size() ; i++)
    {
        cout << Paises[i] << " , ";
    }
    cout << "}" << endl;
    string pais;
    cout << "Ingrese pais: ";
    getline (cin, pais);
    bool encontrado = false;
    for(int i = 0; i < 5 ; i++)
    {
        if (pais == Paises [i])
        {
            cout << "Oros: " << Medallas[i][0] << endl;
            cout << "Platas: " << Medallas[i][1] << endl;
            cout << "Bronces: " << Medallas[i][2] << endl;
            cout << "Total medallas: " << Medallas[i][0] + Medallas[i][1] +  Medallas[i][2] << endl;
            encontrado = true;
        }
    }
    
    if (!encontrado)
    {
        cout << "pais no encontrado" << endl;
    }
}

void MasOros(vector <string> &Paises, int Medallas[5][3])
{
    int max = Medallas[0][0];
    for (int i = 0; i < 5; i++)
    {
        if (Medallas[i][0] > max)
        {
            max = Medallas[i][0];
        }
    }
    cout << "Mas oros (" << max << "):" << endl;
    for (int i = 0; i < 5; i++)
    {
        if (Medallas[i][0] == max)
        {
            cout << Paises[i] << " ";
        }
    }
}

