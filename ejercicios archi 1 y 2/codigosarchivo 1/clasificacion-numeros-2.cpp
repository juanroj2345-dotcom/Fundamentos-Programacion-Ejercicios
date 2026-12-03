#include <iostream>
using namespace std;
int main(){
    int num, pos=0, neg=0, ceros=0, mayor=0, menor=0, suma=0;
    for(int i=1; i<=10; i++){
        cout<<"Numero "<<i<<": "; cin>>num;
        suma += num;
        if(num>0) pos++;
        else if(num<0) neg++;
        else ceros++;
        if(i==1){ mayor=num; menor=num; }
        else { if(num>mayor) mayor=num; if(num<menor) menor=num; }
    }
    cout<<"Positivos: "<<pos<<endl;
    cout<<"Negativos: "<<neg<<endl;
    cout<<"Ceros: "<<ceros<<endl;
    cout<<"Mayor: "<<mayor<<endl;
    cout<<"Menor: "<<menor<<endl;
    cout<<"Promedio: "<<(double)suma/10<<endl;
    return 0;
}