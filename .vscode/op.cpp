#include <iostream>
using namespace std;

int main() {

    int opcion;
    float num1, num2,resultado;
    do {
        cout <<"\n=====MENU DE OPERACIONES====="" << endl;
        cout <<1. suma" << endl;
        cout <<2. resta" << endl;
        cout <<3. multiplicacion" << endl;
        cout <<4. division" << endl;
        cout <<5. salir" << endl;

        cout << "selecciona una opcion" << endl;
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "ingresa el primer numero: ";
                cin >> num1;

                cout << "ingresa el segundo numero: ";
                cin >> num2;

                resultado = num1 + num2;

                cout << "el resultado de la suma es: "
                     << resultado << endl;
                break;

            case 2:
                cout << "ingresa el primer numero: ";
                cin >> num1;

                cout << "ingresa el segundo numero: ";
                cin >> num2;

                resultado = num1 - num2;

                cout << "el resultado de la resta es: "
                     << resultado << endl;
                break;

                case 3; 
                cout << "ingresa el primer numero" << endl;
                cin >> num1;
                
                cout << "infresa el segundo numero" << endl;
                cin >> num2;
                resultado = num1 / num2;
                cout << "resultado de la multiplicacion es:" << resultado << endl;
                break;

                case 4;
                cout << "ingresa el primer numero" << endl;
                cin >> num1 ;

                cout << " ingresa el segundo numero" << endl;
                cin >> num2;
                resultado = num1 / num2;
                cout << " resultado de la division es:" << resultado << endl";
                break;

                case 5;
                cout << " Grcias por utilizar el programa."
                << endl;
                break;
                default;
                cout << " opcion no valida. intenta nuevamente." << endl;

                }
                { while (opcion != 5);

                return 0; 
    }
