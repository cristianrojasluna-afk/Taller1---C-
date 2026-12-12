#include <iostream>
#include <string>
using namespace std;

struct Producto {
    string nombre;
    double precio;
    int stock;
};

void leer(Producto& p) {
    cout << "Ingrese el nombre del producto: ";
    getline(cin, p.nombre);

    cout << "Ingrese el precio: ";
    cin >> p.precio;

    cout << "Ingrese el stock: ";
    cin >> p.stock;
}

void imprimir(const Producto& p) {
    cout << "\n--- Datos del producto ---" << "\n";
    cout << "Nombre: " << p.nombre << "\n";
    cout << "Precio: " << p.precio << "\n";
    cout << "Stock: " << p.stock << "\n";
}

bool hayStock(const Producto& p) {
    return p.stock > 0;
}

bool vender(Producto& p, int cantidad) {
    if (cantidad > 0 && cantidad <= p.stock) {
        p.stock = p.stock - cantidad;
        return true;
    } else {
        return false;
    }
}

int main() {
    Producto p;
    int cantidad;

    leer(p);
    imprimir(p);

    cout << "\nIngrese la cantidad que desea vender: ";
    cin >> cantidad;

    if (vender(p, cantidad)) {
        cout << "Venta realizada correctamente." << "\n";
    } else {
        cout << "Venta FALLIDA." << "\n";
    }

    imprimir(p);

    return 0;
}
