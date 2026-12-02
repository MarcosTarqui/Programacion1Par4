// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 26-11-2026
// Numero de ejercicio: 7
#include <iostream>
using namespace std;

int Q(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return (n * n) + Q(n - 1);
}

int main()
{
    int n;
    cout << "Ingresa un entero positivo n: ";
    cin >> n;
    cout << "Q(" << n << ") = " << Q(n) << endl;
    return 0;
}