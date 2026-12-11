//Ejercicio A2 — Producto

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
    cout << "\n--- DATOS DEL PRODUCTO ---" << endl;
    cout << "Nombre: " << p.nombre << endl;
    cout << "Precio: " << p.precio << endl;
    cout << "Stock: " << p.stock << endl;
}

bool hayStock(const Producto& p) {
    return p.stock > 0;
}

bool vender(Producto& p, int cantidad) {
    if (cantidad > 0 && cantidad <= p.stock) {
        p.stock -= cantidad;
        return true;
    }

    return false;
}

int main() {
    Producto p;

    leer(p);
    imprimir(p);

    int cantidad;

    cout << "\nIngrese la cantidad que desea vender: ";
    cin >> cantidad;

    if (vender(p, cantidad)) {
        cout << "VENTA EXITOSA" << endl;
    } else {
        cout << "VENTA FALLIDA" << endl;
    }

    cout << "\n--- PRODUCTO ACTUALIZADO ---" << endl;
    imprimir(p);

    return 0;
}
