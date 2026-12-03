#include <iostream>
#include <limits>
using namespace std;

int main() {

    float c1, c2, c3, promedio;

    do {
        cout << "Calificacion 1: ";
        cin >> c1;

        if (cin.fail() || c1 < 0 || c1 > 10) {
            cout << "Calificacion invalida\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            c1 = -1;
        }
    } while (c1 < 0 || c1 > 10);

    do {
        cout << "Calificacion 2: ";
        cin >> c2;

        if (cin.fail() || c2 < 0 || c2 > 10) {
            cout << "Calificacion invalida\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            c2 = -1;
        }
    } while (c2 < 0 || c2 > 10);

    do {
        cout << "Calificacion 3: ";
        cin >> c3;

        if (cin.fail() || c3 < 0 || c3 > 10) {
            cout << "Calificacion invalida\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            c3 = -1;
        }
    } while (c3 < 0 || c3 > 10);

    promedio = (c1 + c2 + c3) / 3.0;

    cout << "Promedio: " << promedio << endl;

    if (promedio >= 7) {
        cout << "APROBADO";
    }
    else {
        cout << "REPROBADO";
    }

    return 0;
}