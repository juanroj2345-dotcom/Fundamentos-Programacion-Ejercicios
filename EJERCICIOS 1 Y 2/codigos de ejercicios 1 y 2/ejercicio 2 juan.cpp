#include <iostream> 
using namespace std; 

int main() { 
    int N; 
    int contador = 1; 
    int suma = 0; 

    cout << "Introduce un numero entero positivo N: ";
    cin >> N; 

    
    while (N <= 0) { 
        cout << "Numero no valido. Introduce un numero mayor que 0: "; 
        cin >> N; 
    } 

    while (contador <= N) { 
        suma = suma + contador; 
        contador = contador + 1; 
    } 

    cout << "La suma de 1 hasta " << N << " es: " << suma << endl; 

    return 0; 
} 