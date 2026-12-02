// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 2
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct Producto
{
    int codigo;
    char nombre[40];
    int cantidadInicial;
    double precioUnitario;
};

void adicionarProducto();
void listadoProductos();
void buscarProducto();
void modificarProducto();
void adicionarVenta();
void menu();

int main()
{
    menu();
    return 0;
}

void menu()
{
    int opcion;

    do
    {
        cout << "\nMENU NOTAS UCB\n";
        cout << "1. Adicionar Producto\n";
        cout << "2. Listado de Productos\n";
        cout << "3. Buscar un producto por codigo\n";
        cout << "4. Modificar un producto\n";
        cout << "5. Adicionar ventas del producto\n";
        cout << "6. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore();

        if (opcion == 1)
        {
            adicionarProducto();
        }
        else if (opcion == 2)
        {
            listadoProductos();
        }
        else if (opcion == 3)
        {
            buscarProducto();
        }
        else if (opcion == 4)
        {
            modificarProducto();
        }
        else if (opcion == 5)
        {
            adicionarVenta();
        }

    } while (opcion != 6);
}

void adicionarProducto()
{
    Producto nuevo, aux;
    bool existe = false;

    cout << "\n--- ADICIONAR PRODUCTO ---\n";
    cout << "Codigo producto: ";
    cin >> nuevo.codigo;
    cin.ignore();

    ifstream leer("PRODUCTOS.BIN", ios::binary);
    while (leer.read((char*)&aux, sizeof(Producto)))
    {
        if (aux.codigo == nuevo.codigo)
        {
            existe = true;
            break;
        }
    }
    leer.close();

    if (existe)
    {
        cout << "Error: Ya existe un producto con ese codigo.\n";
        return;
    }

    cout << "Nombre producto: ";
    cin.getline(nuevo.nombre, 40);
    cout << "Cantidad inicial: ";
    cin >> nuevo.cantidadInicial;
    cout << "Precio unitario: ";
    cin >> nuevo.precioUnitario;
    cin.ignore();

    ofstream escribir("PRODUCTOS.BIN", ios::binary | ios::app);
    escribir.write((char*)&nuevo, sizeof(Producto));
    escribir.close();

    cout << "Producto registrado correctamente.\n";
}

{
    ifstream leerProd("PRODUCTOS.BIN", ios::binary);
    if (!leerProd)
    {
        cout << "\nNo hay productos registrados en PRODUCTOS.BIN.\n";
        return;
    }

    cout << "\nCODIGO\tNOMBRE PRODUCTO\t\tCANTIDAD INICIAL\tPRECIO\tCANTIDAD VENDIDA\tTOTAL\n";
    Producto p;

    while (leerProd.read((char*)&p, sizeof(Producto)))
    {
        int cantidadVendida = 0;

        ifstream leerVentas("VENTAS.txt");
        string linea;
        while (getline(leerVentas, linea))
        {
            if (linea.empty()) continue;

            int p1 = linea.find(';');
            int p2 = linea.find(';', p1 + 1);
            int p3 = linea.find(';', p2 + 1);

            if (p1 != string::npos && p2 != string::npos && p3 != string::npos)
            {
                int codVenta = stoi(linea.substr(p2 + 1, p3 - p2 - 1));
                int cantVenta = stoi(linea.substr(p3 + 1));

                if (codVenta == p.codigo)
                {
                    cantidadVendida += cantVenta;
                }
            }
        }
        leerVentas.close();

        double total = cantidadVendida * p.precioUnitario;

        cout << p.codigo << "\t"
             << p.nombre << "\t\t"
             << p.cantidadInicial << "\t\t\t"
             << p.precioUnitario << "\t"
             << cantidadVendida << "\t\t\t"
             << total << "\n";
    }
    leerProd.close();
}

void buscarProducto()
{
    int codBuscado;
    cout << "\n--- BUSCAR PRODUCTO ---\n";
    cout << "Ingrese codigo del producto: ";
    cin >> codBuscado;
    cin.ignore();

    ifstream leer("PRODUCTOS.BIN", ios::binary);
    Producto p;
    bool encontrado = false;

    while (leer.read((char*)&p, sizeof(Producto)))
    {
        if (p.codigo == codBuscado)
        {
            cout << "Codigo: " << p.codigo << "\n";
            cout << "Nombre: " << p.nombre << "\n";
            cout << "Cantidad Inicial: " << p.cantidadInicial << "\n";
            cout << "Precio Unitario: " << p.precioUnitario << "\n";
            encontrado = true;
            break;
        }
    }
    leer.close();

    if (!encontrado)
    {
        cout << "Producto no encontrado.\n";
    }
}

// Opción 4: Modificar un producto
void modificarProducto()
{
    int codBuscado;
    cout << "\n--- MODIFICAR PRODUCTO ---\n";
    cout << "Ingrese codigo del producto a modificar: ";
    cin >> codBuscado;
    cin.ignore();

    ifstream leer("PRODUCTOS.BIN", ios::binary);
    vector<Producto> lista;
    Producto p;
    bool encontrado = false;

    while (leer.read((char*)&p, sizeof(Producto)))
    {
        if (p.codigo == codBuscado)
        {
            cout << "Nuevo nombre: ";
            cin.getline(p.nombre, 40);
            cout << "Nueva cantidad inicial: ";
            cin >> p.cantidadInicial;
            cout << "Nuevo precio unitario: ";
            cin >> p.precioUnitario;
            cin.ignore();
            encontrado = true;
        }
        lista.push_back(p);
    }
    leer.close();

    if (!encontrado)
    {
        cout << "Producto no encontrado.\n";
    }
    else
    {
        ofstream escribir("PRODUCTOS.BIN", ios::binary);
        for (int i = 0; i < lista.size(); i++)
        {
            escribir.write((char*)&lista[i], sizeof(Producto));
        }
        escribir.close();
        cout << "Producto modificado correctamente.\n";
    }
}

void adicionarVenta()
{
    string ci, nombreCliente;
    int codProducto, cantidad;

    cout << "\n--- ADICIONAR VENTA ---\n";
    cout << "Codigo producto comprado: ";
    cin >> codProducto;
    cin.ignore();

    ifstream leerProd("PRODUCTOS.BIN", ios::binary);
    Producto p;
    bool existeProd = false;
    while (leerProd.read((char*)&p, sizeof(Producto)))
    {
        if (p.codigo == codProducto)
        {
            existeProd = true;
            break;
        }
    }
    leerProd.close();

    if (!existeProd)
    {
        cout << "Error: No existe ningun producto con ese codigo.\n";
        return;
    }

    cout << "CI cliente: ";
    getline(cin, ci);
    cout << "Nombre cliente: ";
    getline(cin, nombreCliente);
    cout << "Cantidad comprada: ";
    cin >> cantidad;
    cin.ignore();

    ofstream escribirVenta("VENTAS.txt", ios::app);
    escribirVenta << ci << "; " << nombreCliente << "; " << codProducto << "; " << cantidad << "\n";
    escribirVenta.close();

    cout << "Venta registrada en VENTAS.txt.\n";
}
