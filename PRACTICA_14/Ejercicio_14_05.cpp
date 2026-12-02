// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 26-11-2026
// Numero de ejercicio: 5
#include <iostream>
#include <vector>
using namespace std;

int sumaVector(const vector<int>& v, int i)
{
    if (i == v.size())
    {
        return 0;
    }
    return v[i] + sumaVector(v, i + 1);
}

int main()
{
    int tam;
    cout << "Cuantos elementos tiene el vector: ";
    cin >> tam;

    vector<int> v(tam);
    for (int i = 0; i < tam; i++)
    {
        cout << "Elemento " << i + 1 << ": ";
        cin >> v[i];
    }

    cout << "Suma del vector: " << sumaVector(v, 0) << endl;
    return 0;
}