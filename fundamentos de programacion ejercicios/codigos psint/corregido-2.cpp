#include <iostream>
#include <limits>
using namespace std;

int main() {

    float precio, subtotal, descuento, total;
    int cantidad;

    do {
        cout << "Precio del producto: ";
        cin >> precio;

        if (cin.fail() || precio <= 0) {
            cout << "Precio invalido\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            precio = 0;
        }
    } while (precio <= 0);

    do {
        cout << "Cantidad: ";
        cin >> cantidad;

        if (cin.fail() || cantidad <= 0) {
            cout << "Cantidad invalida\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cantidad = 0;
        }
    } while (cantidad <= 0);

    subtotal = precio * cantidad;

    if (subtotal < 500) {
        descuento = 0;
    }
    else if (subtotal < 1000) {
        descuento = subtotal * 0.05;
    }
    else {
        descuento = subtotal * 0.10;
    }

    total = subtotal - descuento;

    cout << "\nSubtotal: $" << subtotal << endl;
    cout << "Descuento: $" << descuento << endl;
    cout << "Total a pagar: $" << total << endl;

    return 0;
}