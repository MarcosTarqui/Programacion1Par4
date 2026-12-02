// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 26-11-2026
// Numero de ejercicio: 2
#include <iostream>
using namespace std;

int potencia(int a, int n)
 {
    if (n == 0)
    {
        return 1;
    }
        return a * potencia(a, n - 1);
}

int main() 
{
    int a, n;
    cout << "Ingresa la base: ";
    cin >> a;
    cout << "Ingresa el exponente: ";
    cin >> n;
    cout << a << "^" << n << " = " << potencia(a, n) << endl;
    return 0;
}