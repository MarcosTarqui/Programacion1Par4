// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Carrera del estudiante: Ing. Mecatronica
// Fecha creacion: 04/11/2026
#include <iostream>
#include <string>

using namespace std;

struct Paquete
{
    string Codigo;
    char Direccion[50];
    double Peso;
    char estado[20];
};

Paquete Inicializar();
Paquete Paqueteentregado(Paquete Paquete1);
void Recibo(Paquete Paqueteentregado);

int main ()
{
    Inicializar();
    return 0;
}

Paquete Inicializar()
{
    Paquete Paquete1;
    cout << "Ingresar Codigo de paquete: ";
    getline(cin,Paquete1.Codigo);
    cout << "Ingresar direccion: ";
    cin.getline(Paquete1.Direccion, 51);
    cout << "Ingresar Peso (kg): ";
    cin >> Paquete1.Peso;
    char texto[] = "En transito";
    for (int i = 0; i < 12; i++) 
    {
        Paquete1.estado[i] = texto[i];
    }
    cout << "Estado: " << Paquete1.estado;
    cin.ignore();
    Paquete Paqueteentregado1= Paqueteentregado(Paquete1);
    Recibo(Paqueteentregado1);
}

Paquete Paqueteentregado(Paquete Paquete1)
{
    Paquete Paqueteentregado;
    Paqueteentregado = Paquete1;
    char Nuevoestado[] = "Entregado";
    for (int i = 0; i < 10 ;i++ )
    {
        Paqueteentregado.estado[i] =Nuevoestado[i];
    }
    return Paqueteentregado;
}

void Recibo(Paquete Paqueteentregado)
{
    cout << endl;
    cout << "\tRECIBO" <<endl;
    cout << "===================" << endl;
    cout << "Codigo de paquete: " << Paqueteentregado.Codigo << endl ;
    cout << "Direccion de la entrega: " << Paqueteentregado.Direccion<< endl;
    cout << "Peso del paquete: " << Paqueteentregado.Peso << endl;
    cout << "Estado de la entrega: " << Paqueteentregado.estado << endl;
    cout << "Tamanio de la estructura: " << sizeof(Paquete) << " bytes";
}

