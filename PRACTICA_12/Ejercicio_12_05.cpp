// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

void Lista();
void Editar();

int main()
{
    Lista();
    Editar();
    return 0;
}

void Lista()
{
    ofstream archivo("productos.txt");
    int n;
    cout << "Cuantos productos desea ingresar: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++)
    {
        string producto, precio;
        cout << "Ingresar Nombre del producto: ";
        getline(cin, producto);
        cout << "Ingresar precio: ";
        getline(cin, precio);

        archivo << producto << " " << precio << "\n";
    }
    archivo.close();
}

void Editar()
{
    string Buscado, nuevoprecio;
    cout << "Producto a actualizar: ";
    getline(cin, Buscado);
    cout << "Nuevo precio: ";
    getline(cin, nuevoprecio);

    ifstream archivoEntrada("productos.txt");
    vector<string> lineas;
    string linea;
    bool encontrado = false;

    while (getline(archivoEntrada, linea)) {
        int pos = linea.rfind(' ');
        string prod = linea.substr(0, pos);

        if (prod == Buscado)
        {
            linea = Buscado + " " + nuevoprecio;
            encontrado = true;
        }
        lineas.push_back(linea);
    }
    archivoEntrada.close();

    if (!encontrado) 
    {
        cout << "El producto no existe." << endl;
    } 
    else 
    {
        ofstream archivoSalida("productos.txt");
        for (int i = 0; i < lineas.size(); i++) 
        {
            archivoSalida << lineas[i] << "\n";
        }
        archivoSalida.close();
        cout << "Precio actualizado correctamente." << endl;
    }
}
