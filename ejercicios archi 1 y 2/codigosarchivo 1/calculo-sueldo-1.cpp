#include <iostream>
using namespace std;
int main(){
    string nombre;
    double horas, pago, sueldoNormal, horasExtras=0, sueldoExtra=0, sueldoTotal;
    cout<<"Nombre: "; getline(cin, nombre);
    cout<<"Horas trabajadas: "; cin>>horas;
    cout<<"Pago por hora: $"; cin>>pago;
    if(horas <= 40){
        sueldoNormal = horas * pago;
        sueldoTotal = sueldoNormal;
    } else {
        sueldoNormal = 40 * pago;
        horasExtras = horas - 40;
        sueldoExtra = horasExtras * pago * 2;
        sueldoTotal = sueldoNormal + sueldoExtra;
    }
    cout<<"\nNombre: "<<nombre<<endl;
    cout<<"Horas trabajadas: "<<horas<<endl;
    cout<<"Sueldo normal: $"<<sueldoNormal<<endl;
    cout<<"Horas extras: $"<<sueldoExtra<<endl;
    cout<<"Sueldo total: $"<<sueldoTotal<<endl;
    return 0;
}