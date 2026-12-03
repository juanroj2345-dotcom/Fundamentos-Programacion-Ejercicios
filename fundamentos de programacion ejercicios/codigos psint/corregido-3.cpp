#include <iostream>
#include <string>
#include <limits>
using namespace std;

// Funcion para validar calificaciones
float LeerCalificacion(int numero) {

    float calificacion;

    do {
        cout << "Calificacion " << numero << ": ";
        cin >> calificacion;

        if (cin.fail() || calificacion < 0 || calificacion > 10) {
            cout << "Calificacion invalida\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            calificacion = -1;
        }

    } while (calificacion < 0 || calificacion > 10);

    return calificacion;
}

// Funcion para calcular promedio
float CalcularPromedio(float c1, float c2, float c3) {

    return (c1 + c2 + c3) / 3.0;

}

// Funcion para determinar resultado
string DeterminarResultado(float promedio) {

    if (promedio >= 7) {
        return "APROBADO";
    }
    else {
        return "REPROBADO";
    }
}

// Procedimiento para mostrar reporte
void MostrarReporte(string nombre, float promedio, string resultado) {

    cout << "\nNombre: " << nombre << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Resultado: " << resultado << endl;

}

int main() {

    string nombres[3];
    float c1, c2, c3, promedio;
    string resultado;

    for (int i = 0; i < 3; i++) {

        cout << "\nNombre del estudiante: ";
        getline(cin >> ws, nombres[i]);

        c1 = LeerCalificacion(1);
        c2 = LeerCalificacion(2);
        c3 = LeerCalificacion(3);

        promedio = CalcularPromedio(c1, c2, c3);

        resultado = DeterminarResultado(promedio);

        MostrarReporte(nombres[i], promedio, resultado);
    }

    return 0;
}