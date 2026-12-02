// Materia: Programacion I, Paralelo 4
// Autor: Marcos Fabio Tarqui Aruquipa
// Fecha creacion: 20/11/2026
// Numero de ejercicio: 3
#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

struct Pizza
{
    int codigo;
    char nombre[40];
    char tipo[20];
    char tamano[20];
    double precio;
};

void adicionarPizza();
void listadoPizzas();
void modificarPrecio();
void eliminarPizza();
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
        cout << "\nMENU PIZZERIA ELIS\n";
        cout << "1. Adicionar Pizza\n";
        cout << "2. Listado de Pizzas\n";
        cout << "3. Modificar el precio de la Pizza segun el codigo\n";
        cout << "4. Eliminar una Pizza\n";
        cout << "5. Adicionar Venta de Pizzas\n";
        cout << "6. Salir\n";
        cout << "Seleccione una opcion: ";
        cin >> opcion;
        cin.ignore();

        if (opcion == 1)
        {
            adicionarPizza();
        }
        else if (opcion == 2)
        {
            listadoPizzas();
        }
        else if (opcion == 3)
        {
            modificarPrecio();
        }
        else if (opcion == 4)
        {
            eliminarPizza();
        }
        else if (opcion == 5)
        {
            adicionarVenta();
        }

    } while (opcion != 6);
}

void adicionarPizza()
{
    Pizza nueva, aux;
    bool existe = false;
    int opTipo, opTamano;
    double precioBase;

    cout << "\n--- ADICIONAR PIZZA ---\n";
    cout << "Codigo: ";
    cin >> nueva.codigo;
    cin.ignore();

    ifstream leer("PRODUCTO.BIN", ios::binary);
    while (leer.read((char*)&aux, sizeof(Pizza)))
    {
        if (aux.codigo == nueva.codigo)
        {
            existe = true;
            break;
        }
    }
    leer.close();

    if (existe)
    {
        cout << "Error: Ya existe una pizza con ese codigo.\n";
        return;
    }

    cout << "Nombre: ";
    cin.getline(nueva.nombre, 40);

    cout << "Tipo (1. TRADICIONAL / 2. ESPECIAL): ";
    cin >> opTipo;
    if (opTipo == 2)
    {
        string t = "ESPECIAL";
        for (int i = 0; i <= t.size(); i++) nueva.tipo[i] = t[i];
    }
    else
    {
        string t = "TRADICIONAL";
        for (int i = 0; i <= t.size(); i++) nueva.tipo[i] = t[i];
    }

    cout << "Tamano (1. PIZZA XS / 2. MEDIANA / 3. GRANDE / 4. FAMILIAR / 5. INTERMINABLE): ";
    cin >> opTamano;
    string tam = "MEDIANA";
    if (opTamano == 1) tam = "PIZZA XS";
    else if (opTamano == 2) tam = "MEDIANA";
    else if (opTamano == 3) tam = "GRANDE";
    else if (opTamano == 4) tam = "FAMILIAR";
    else if (opTamano == 5) tam = "INTERMINABLE";

    for (int i = 0; i <= tam.size(); i++) nueva.tamano[i] = tam[i];

    cout << "Precio base (Tradicional): ";
    cin >> precioBase;
    cin.ignore();

    if (string(nueva.tipo) == "ESPECIAL")
    {
        nueva.precio = precioBase * 1.10;
    }
    else
    {
        nueva.precio = precioBase;
    }

    ofstream escribir("PRODUCTO.BIN", ios::binary | ios::app);
    escribir.write((char*)&nueva, sizeof(Pizza));
    escribir.close();

    cout << "Pizza registrada correctamente (Precio final: " << nueva.precio << " Bs.).\n";
}

void listadoPizzas()
{
    ifstream leerProd("PRODUCTO.BIN", ios::binary);
    if (!leerProd)
    {
        cout << "\nNo hay pizzas registradas en PRODUCTO.BIN.\n";
        return;
    }

    cout << "\nLISTADO DE PIZZAS\n";
    cout << "CODIGO\tNOMBRE\t\tTIPO\t\tTAMANO\t\tPRECIO\tCANTIDAD\tTOTAL\n";
    Pizza p;

    while (leerProd.read((char*)&p, sizeof(Pizza)))
    {
        int cantidadVendida = 0;

        ifstream leerVentas("VENTAS.TXT");
        string linea;
        while (getline(leerVentas, linea))
        {
            if (linea.empty()) continue;

            // Formato: Carnet Cliente; Codigo Pizza; Tamaño; Cantidad
            int p1 = linea.find(';');
            int p2 = linea.find(';', p1 + 1);
            int p3 = linea.find(';', p2 + 1);

            if (p1 != string::npos && p2 != string::npos && p3 != string::npos)
            {
                int codVenta = stoi(linea.substr(p1 + 1, p2 - p1 - 1));
                string tamVenta = linea.substr(p2 + 1, p3 - p2 - 1);
                int cantVenta = stoi(linea.substr(p3 + 1));

                if (codVenta == p.codigo && tamVenta == string(p.tamano))
                {
                    cantidadVendida += cantVenta;
                }
            }
        }
        leerVentas.close();

        double total = cantidadVendida * p.precio;

        cout << p.codigo << "\t"
             << p.nombre << "\t\t"
             << p.tipo << "\t"
             << p.tamano << "\t\t"
             << p.precio << "\t"
             << cantidadVendida << "\t\t"
             << total << "\n";
    }
    leerProd.close();
}

void modificarPrecio()
{
    int codBuscado;
    double nuevoPrecioBase;

    cout << "\n--- MODIFICAR PRECIO DE PIZZA ---\n";
    cout << "Ingrese codigo de la pizza: ";
    cin >> codBuscado;
    cin.ignore();

    ifstream leer("PRODUCTO.BIN", ios::binary);
    vector<Pizza> lista;
    Pizza p;
    bool encontrado = false;

    while (leer.read((char*)&p, sizeof(Pizza)))
    {
        if (p.codigo == codBuscado)
        {
            cout << "Pizza encontrada: " << p.nombre << " (" << p.tipo << " - " << p.tamano << ")\n";
            cout << "Nuevo precio base (Tradicional): ";
            cin >> nuevoPrecioBase;
            cin.ignore();

            if (string(p.tipo) == "ESPECIAL")
            {
                p.precio = nuevoPrecioBase * 1.10;
            }
            else
            {
                p.precio = nuevoPrecioBase;
            }
            encontrado = true;
        }
        lista.push_back(p);
    }
    leer.close();

    if (!encontrado)
    {
        cout << "Pizza no encontrada.\n";
    }
    else
    {
        ofstream escribir("PRODUCTO.BIN", ios::binary);
        for (int i = 0; i < lista.size(); i++)
        {
            escribir.write((char*)&lista[i], sizeof(Pizza));
        }
        escribir.close();
        cout << "Precio actualizado correctamente.\n";
    }
}

void eliminarPizza()
{
    int codBuscado;
    cout << "\n--- ELIMINAR PIZZA ---\n";
    cout << "Ingrese codigo de la pizza a eliminar: ";
    cin >> codBuscado;
    cin.ignore();

    ifstream leer("PRODUCTO.BIN", ios::binary);
    vector<Pizza> lista;
    Pizza p;
    bool eliminado = false;

    while (leer.read((char*)&p, sizeof(Pizza)))
    {
        if (p.codigo == codBuscado)
        {
            eliminado = true;
        }
        else
        {
            lista.push_back(p);
        }
    }
    leer.close();

    if (!eliminado)
    {
        cout << "Pizza no encontrada.\n";
    }
    else
    {
        ofstream escribir("PRODUCTO.BIN", ios::binary);
        for (int i = 0; i < lista.size(); i++)
        {
            escribir.write((char*)&lista[i], sizeof(Pizza));
        }
        escribir.close();
        cout << "Pizza eliminada correctamente.\n";
    }
}

void adicionarVenta()
{
    string carnet;
    int codPizza, cantidad;

    cout << "\n--- ADICIONAR VENTA DE PIZZAS ---\n";
    cout << "Codigo Pizza: ";
    cin >> codPizza;
    cin.ignore();

    ifstream leerProd("PRODUCTO.BIN", ios::binary);
    Pizza p;
    bool existe = false;
    string tamanoPizza;

    while (leerProd.read((char*)&p, sizeof(Pizza)))
    {
        if (p.codigo == codPizza)
        {
            existe = true;
            tamanoPizza = string(p.tamano);
            break;
        }
    }
    leerProd.close();

    if (!existe)
    {
        cout << "Error: No existe ninguna pizza con ese codigo.\n";
        return;
    }

    cout << "Carnet Cliente: ";
    getline(cin, carnet);
    cout << "Cantidad de Pizzas vendidas: ";
    cin >> cantidad;
    cin.ignore();

    ofstream escribirVenta("VENTAS.TXT", ios::app);
    escribirVenta << carnet << ";" << codPizza << ";" << tamanoPizza << ";" << cantidad << "\n";
    escribirVenta.close();

    cout << "Venta registrada en VENTAS.TXT.\n";
}
