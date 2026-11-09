// PRÁCTICA ADICIONAL
// Materia: Programación I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creación: 27/10/2026
// Número de ejercicio: 2

#include <iostream>
#include <string>
#include <vector>

using namespace std;

vector <string> NombresdeUsuario (vector <string> &Nombres, vector <string> &Apellidos );
void ImprimirVector( vector <string> &Usuarios);
 
int main ()
{
    vector <string> Nombres = { "Marcos", "Fabio", "Ivan", "Diego" , "Santiago"};
    vector <string> Apellidos = {  "Tarqui", "Aruquipa" , "Apaza", "Loza", "Lazo"};
    vector <string> Usuarios = NombresdeUsuario(Nombres,Apellidos);
    ImprimirVector(Usuarios);
    return 0;
}
    

vector <string> NombresdeUsuario (vector <string> &Nombres, vector <string> &Apellidos )
{
    vector <string> Usuarios;

    for (int i = 0 ; i < 5; i++)
    {
        string Nombre = Nombres [i];
        string Apellido = Apellidos[i];
        char Inicial = Nombre[0] + 32;
        for (int j=0; j < Apellido.size() ; j++)
        {
            if (Apellido[j] >= 'A' && Apellido[j] <= 'Z')
                Apellido[j] = Apellido[j] + 32;
        }
        string ApellidoMinuscula = Apellido;
        string Nombredeusuario = Inicial + ApellidoMinuscula;
        Usuarios.push_back(Nombredeusuario);
    }
    return Usuarios;
}

void ImprimirVector( vector <string> &Usuarios)
{
    cout << "nombres de usuario" << endl;
    for (int i = 0; i< Usuarios.size(); i++)
    {
        cout << Usuarios[i] << endl;
    }
}
