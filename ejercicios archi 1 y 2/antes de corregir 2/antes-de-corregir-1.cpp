#include <iostream>
using namespace std;

int main() {

    float c1, c2, c3, promedio;

    cout << "Calificacion 1: ";
    cin >> c1;

    cout << "Calificacion 2: ";
    cin >> c2;

    cout << "Calificacion 3: ";
    cin >> c3;

    promedio = c1 + c2 + c3 / 3;

    cout << "Promedio: " << promedio << endl;

    if (promedio > 7) {
        cout << "APROBADO";
    }
    else {
        cout << "REPROBADO";
    }

    return 0;
}