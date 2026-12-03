#include <iostream>
#include <string>
using namespace std;

// Funcion para calcular promedio
float CalcularPromedio(float c1, float c2, float c3) {

    return (c1 + c2 + c3) / 2;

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
        cin >> nombres[i];

        cout << "Calificacion 1: ";
        cin >> c1;

        cout << "Calificacion 2: ";
        cin >> c2;

        cout << "Calificacion 3: ";
        cin >> c3;

        promedio = CalcularPromedio(c1, c2, c3);

        resultado = DeterminarResultado(promedio);

        MostrarReporte(nombres[i], promedio, resultado);
    }

    return 0;
}