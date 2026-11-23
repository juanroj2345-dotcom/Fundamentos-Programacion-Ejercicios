#include <iostream> 
using namespace std;

int main()
{
    int numeros [5];
    // 1. llenar el areglo
    for (int i = 0; i < 5; i++)
    {
        cout << "ingresar un numero para la posicion " << i << ": ";
        cin >> numeros [i];
    }
    // 2. muestra el arreglo
    cout << "los numeros guardados son:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << "posicion" << i << " = " << numeros [i] << endl;
    }

    return 0;
}