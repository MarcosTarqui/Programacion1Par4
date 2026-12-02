// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 26-11-2026
// Numero de ejercicio: 4
#include <iostream>
using namespace std;

int mcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return mcd(b, a % b);
}

int main()
{
    int a, b;
    cout << "Ingresa el primer numero: ";
    cin >> a;
    cout << "Ingresa el segundo numero: ";
    cin >> b;
    cout << "MCD(" << a << ", " << b << ") = " << mcd(a, b) << endl;
    return 0;
}