#include <iostream>
using namespace std;
int main(){
    string nombre, carrera;
    int opcion, materias;
    double costo, descuento, total, porc=0;
    cout<<"Nombre: "; getline(cin, nombre);
    cout<<"Carrera 1-Redes 2-Entornos 3-Mecatronica: "; cin>>opcion;
    switch(opcion){
        case 1: carrera="Redes"; break;
        case 2: carrera="Entornos Virtuales y Negocios Digitales"; break;
        case 3: carrera="Mecatronica"; break;
        default: carrera="No valida"; break;
    }
    cout<<"Numero de materias: "; cin>>materias;
    costo = materias * 350;
    if(materias>=1 && materias<=3) porc=0;
    else if(materias>=4 && materias<=5) porc=0.10;
    else if(materias>=6) porc=0.15;
    descuento = costo * porc;
    total = costo - descuento;
    cout<<"Nombre: "<<nombre<<endl;
    cout<<"Carrera: "<<carrera<<endl;
    cout<<"Materias: "<<materias<<endl;
    cout<<"Costo sin descuento: $"<<costo<<endl;
    cout<<"Descuento: $"<<descuento<<endl;
    cout<<"Total a pagar: $"<<total<<endl;
    return 0;
}