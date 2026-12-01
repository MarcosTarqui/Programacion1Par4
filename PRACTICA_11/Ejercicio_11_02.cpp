// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <string>
using namespace std;

struct Cuenta
{
    string titular;
    int numeroCuenta;
    double saldo;
};

void depositar(Cuenta &c, double monto);
void retirar(Cuenta &c, double monto);

int main()
{
    Cuenta cuenta;

    cout << "Titular: ";
    getline(cin, cuenta.titular);
    cout << "Numero de cuenta: ";
    cin >> cuenta.numeroCuenta;
    cout << "Saldo inicial: ";
    cin >> cuenta.saldo;

    double deposito, retiro;

    cout << "\nMonto a depositar: ";
    cin >> deposito;
    depositar(cuenta, deposito);

    cout << "Monto a retirar: ";
    cin >> retiro;
    retirar(cuenta, retiro);

    cout << "\n===== SALDO FINAL =====" << endl;
    cout << "Titular: " << cuenta.titular << endl;
    cout << "Cuenta:  " << cuenta.numeroCuenta << endl;
    cout << "Saldo:   " << cuenta.saldo << endl;

    return 0;
}

void depositar(Cuenta &c, double monto)
{
    c.saldo += monto;
}

void retirar(Cuenta &c, double monto)
{
    if (monto <= c.saldo)
    {
        c.saldo -= monto;
        cout << "Retiro exitoso." << endl;
    }
    else
    {
        cout << "Saldo insuficiente." << endl;
    }
}
