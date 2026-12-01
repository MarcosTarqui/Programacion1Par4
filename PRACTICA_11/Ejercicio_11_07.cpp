// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Producto
{
    string Nombre;
    string Codigo;
    double Precio;
};

void Registrar();
void MayoryMenor(vector<Producto> &Productos);

int main ()
{
    Registrar();
    return 0;
}

void Registrar()
{
    vector<Producto> Productos;
    int n;
    system ("cls");
    cout << "Cuantos productos desea registrar: ";
    cin >> n;
    cin.ignore();
    for (int i = 0; i < n; i++)
    {
        Producto Producto1;
        cout << "PRODUCTO " << i+1 << endl;
        cout << "Nombre del Producto: ";
        getline(cin, Producto1.Nombre);
        cout << "Codigo del producto: " ;
        getline(cin, Producto1.Codigo);
        cout << "Precio del producto: ";
        cin >> Producto1.Precio;
        cin.ignore();
        Productos.push_back(Producto1);
    }
    MayoryMenor(Productos);
}

void MayoryMenor(vector<Producto> &Productos)
{
    Producto Mayor = Productos[0];
    Producto Menor=Productos[0];
    for (int i = 0; i < Productos.size(); i++)
    {
        Producto Aux = Productos[i];
        if(Aux.Precio > Mayor.Precio)
        {
            Mayor.Nombre = Aux.Nombre;
            Mayor.Codigo = Aux.Codigo;
            Mayor.Precio = Aux.Precio;
        }
        if (Aux.Precio < Menor.Precio)
        {
            Menor.Nombre = Aux.Nombre;
            Menor.Codigo = Aux.Codigo;
            Menor.Precio = Aux.Precio;   
        }
    }
    cout << "\tProducto mas caro" << endl;
    cout << "Nombre: " << Mayor.Nombre << endl;
    cout << "Codigo: " << Mayor.Codigo << endl;
    cout << "Precio: " << Mayor.Precio << endl;

    cout << "\tProducto mas barato" << endl;
    cout << "Nombre: " << Menor.Nombre << endl;
    cout << "Codigo: " << Menor.Codigo << endl;
    cout << "Precio: " << Menor.Precio << endl;
}