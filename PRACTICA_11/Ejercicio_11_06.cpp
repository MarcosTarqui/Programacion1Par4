// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Contacto
{
    string NombreCompleto;
    int telefono;
};

void RegistrarContactos(vector <Contacto> &Contactos);
void Buscados(vector <Contacto> &Contactos);

int main()
{
    vector <Contacto> Contactos;
    RegistrarContactos(Contactos);
    Buscados(Contactos);
    return 0;
}

void RegistrarContactos(vector <Contacto> &Contactos)
{
    system("cls");
    int n;
    cout << "Cuantas personas desea registrar: ";
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n ; i++)
    {
        Contacto contacto;
        cout << "Contacto " << i+1 << endl;
        cout << "Ingresar nombre completo: ";
        getline (cin, contacto.NombreCompleto);
        cout << "Ingresar Numero de telefono: ";
        cin >> contacto.telefono;
        cin.ignore();
        Contactos.push_back(contacto);
    }
}

void Buscados(vector <Contacto> &Contactos)
{
    string Buscado;
    cout << "\nBuscar contacto" << endl;
    cout << "Ingresar Nombre:"; 
    getline(cin, Buscado);
    bool encontrado = false;
    for (int i=0; i<Contactos.size() ; i++)
    {
        int pos = Contactos[i].NombreCompleto.find(Buscado);
        if (pos >= 0)
        {
            cout << Contactos[i].NombreCompleto << " - " << Contactos[i].telefono << endl;
            encontrado = true;
        }        
    }
    if (!encontrado)
    {
        cout << "contacto no encontrado" << endl; 
    }
}

