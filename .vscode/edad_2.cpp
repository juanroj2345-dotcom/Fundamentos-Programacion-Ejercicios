#include <iostram>
using namespace std;

int main() {
    int edad;

    cout << "ingresa tu edad: ";
    cin >> edad;

    if(edad>=18) {
        cout << "eres mayor de edad." << endl;
    }
    else{
        cout << "eres menor de edad." << endl;
    }

    return 0;
    }