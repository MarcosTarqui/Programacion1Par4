// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 1

#include <iostream>
#include <string>
#include <vector>

using namespace std;

void IngresarCorreos(vector <string> &Correos);
void ValidarCorreos(vector <string> &Correos, vector <string> &Validos);
void ImprimirValidos(vector <string> &Validos);

int main()
{
    vector <string> Correos;
    vector <string> Validos;
    IngresarCorreos(Correos);
    ValidarCorreos(Correos, Validos);
    ImprimirValidos(Validos);
    return 0;
}

void IngresarCorreos(vector <string> &Correos)
{
    for (int i = 0; i<10; i++)
    {
        string correo;
        cout << "Ingresar correo " << i+1 << " : ";
        getline(cin, correo);
        Correos.push_back(correo);
    }
}

void ValidarCorreos(vector<string> &Correos, vector<string> &Validos)
{
    for (int i = 0; i < Correos.size(); i++)
    {
        string correo = Correos[i];
        bool valido = true;      
        int contadorArroba = 0;  

        if (correo.size() == 0)
            valido = false;

        if (valido)
        {

            for (int j = 0; j < correo.size(); j++)
            {
                if (correo[j] == '@')
                    contadorArroba++;
            }
            if (contadorArroba != 1)
                valido = false;
        }

        if (valido)
        {

            int pos = correo.find('@');
            if (correo[pos + 1] == '.')
                valido = false;

            if (correo[correo.size() - 1] == '.')
                valido = false;
        }
        if (valido)
            Validos.push_back(correo);
    }
}

void ImprimirValidos(vector <string> &Validos)
{
    cout << "\tCorreos Validos" << endl;
    if (Validos.size() > 0)
    {
        for (int i = 0; i < Validos.size () ; i++)
        {
            cout << Validos [i] << endl;
        }
    }
    else 
    {
        cout << "No existen correos validos";
    }
    
}