// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 26-11-2026
// Numero de ejercicio: 1
#include <iostream>
using namespace std;

int sumaDigitos(int n) 
{
    if (n < 10)
    {
        return n;
    }
        return (n % 10) + sumaDigitos(n / 10);
}

int main() 
{
    int n;
    cout << "Ingresa un numero positivo: ";
    cin >> n;
    cout << "Suma de digitos: " << sumaDigitos(n) << endl;
    return 0;
}