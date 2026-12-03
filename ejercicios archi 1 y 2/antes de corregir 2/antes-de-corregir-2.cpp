#include <iostream>
using namespace std;

int main() {

    float precio, subtotal, descuento, total;
    int cantidad;

    cout << "Precio del producto: ";
    cin >> precio;

    cout << "Cantidad: ";
    cin >> cantidad;

    subtotal = precio + cantidad;

    if (subtotal < 500) {
        descuento = 0;
    }
    else if (subtotal < 1000) {
        descuento = subtotal * 0.10;
    }
    else {
        descuento = subtotal * 0.05;
    }

    total = subtotal + descuento;

    cout << "\nSubtotal: $" << subtotal << endl;
    cout << "Descuento: $" << descuento << endl;
    cout << "Total a pagar: $" << total << endl;

    return 0;
}