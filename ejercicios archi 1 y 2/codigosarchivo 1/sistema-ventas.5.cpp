#include <iostream>
using namespace std;
int main(){
    string producto, respuesta;
    double precio, subtotal, total=0, mayor=0, menor=0, promedio;
    int cantidad, totalUnidades=0, contador=0;
    do{
        cout<<"Producto: "; cin>>producto;
        cout<<"Precio unitario: "; cin>>precio;
        cout<<"Cantidad: "; cin>>cantidad;
        subtotal = precio * cantidad;
        cout<<"Subtotal: $"<<subtotal<<endl;
        total += subtotal;
        totalUnidades += cantidad;
        contador++;
        if(contador==1){ mayor=subtotal; menor=subtotal; }
        else { if(subtotal>mayor) mayor=subtotal; if(subtotal<menor) menor=subtotal; }
        cout<<"Otra venta? (s/n): "; cin>>respuesta;
    }while(respuesta=="s" || respuesta=="S");
    promedio = total / contador;
    cout<<"Productos diferentes: "<<contador<<endl;
    cout<<"Total unidades: "<<totalUnidades<<endl;
    cout<<"Importe total: $"<<total<<endl;
    cout<<"Venta mayor: $"<<mayor<<endl;
    cout<<"Venta menor: $"<<menor<<endl;
    cout<<"Promedio por venta: $"<<promedio<<endl;
    return 0;
}