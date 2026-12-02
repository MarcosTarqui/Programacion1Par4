// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 26-11-2026
// Numero de ejercicio: 6
#include <iostream>
#include <vector>
using namespace std;

bool sonIguales(const vector<int>& a, const vector<int>& b, int i)
{
    if (a.size() != b.size())
    {
        return false;
    }
    if (i == a.size())
    {
        return true;
    }
    if (a[i] != b[i])
    {
        return false;
    }
    return sonIguales(a, b, i + 1);
}

int main()
{
    int tam1, tam2;

    cout << "Tamano del primer vector: ";
    cin >> tam1;
    vector<int> a(tam1);
    for (int i = 0; i < tam1; i++)
    {
        cout << "a[" << i << "]: ";
        cin >> a[i];
    }

    cout << "Tamano del segundo vector: ";
    cin >> tam2;
    vector<int> b(tam2);
    for (int i = 0; i < tam2; i++)
    {
        cout << "b[" << i << "]: ";
        cin >> b[i];
    }

    if (sonIguales(a, b, 0))
    {
        cout << "Los vectores son iguales." << endl;
    }
    else
    {
        cout << "Los vectores NO son iguales." << endl;
    }
    return 0;
}