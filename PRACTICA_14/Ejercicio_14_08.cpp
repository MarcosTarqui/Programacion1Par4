// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 26-11-2026
// Numero de ejercicio: 8
#include <iostream>
using namespace std;

void ullman(int n)
{
    cout << n << " ";
    if (n == 1)
    {
        return;
    }
    if (n % 2 == 0)
    {
        ullman(n / 2);
    }
    else
    {
        ullman(n * 3 + 1);
    }
}

int main()
{
    int n;
    cout << "Ingresa un entero mayor que 1: ";
    cin >> n;
    ullman(n);
    cout << endl;
    return 0;
}