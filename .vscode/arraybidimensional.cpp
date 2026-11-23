#include <iostream>
using namespace std;
int main()
{
    int matriz[2][3];
    // 1. Llenar la matriz
    for (int fila = 0; fila < 2; fila++)
    {
        for (int col = 0; col < 3; col++)
        {
            cout << "Ingresa el numero para la fila ";
            cin >> matriz[fila][col];
        }
    }
    // 2. Mostrar la matriz en forma de tabla
    cout << "\nLa matriz ingresada es:" << endl;
    for (int fila = 0; fila < 2; fila++)
    {
        for (int col = 0; col < 3; col++)
        {
            cout << matriz[fila][col] << "\t";
        }
        cout << endl; 
    }
    return 0;
}