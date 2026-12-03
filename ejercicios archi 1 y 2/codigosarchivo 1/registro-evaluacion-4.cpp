#include <iostream>
using namespace std;
int main(){
    string nombres[5];
    double c1[5], c2[5], c3[5], prom[5], sumaGeneral=0;
    int aprobados=0, reprobados=0;
    for(int i=0;i<5;i++){
        cout<<"Nombre estudiante "<<i+1<<": "; cin>>nombres[i];
        cout<<"Cal 1: "; cin>>c1[i];
        cout<<"Cal 2: "; cin>>c2[i];
        cout<<"Cal 3: "; cin>>c3[i];
        prom[i]=(c1[i]+c2[i]+c3[i])/3;
        sumaGeneral+=prom[i];
        if(prom[i]>=7) aprobados++; else reprobados++;
    }
    cout<<"\n--- REPORTE ---\n";
    for(int i=0;i<5;i++){
        cout<<"Nombre: "<<nombres[i]<<" Cal: "<<c1[i]<<", "<<c2[i]<<", "<<c3[i]<<" Promedio: "<<prom[i]<<" - "<<(prom[i]>=7?"Aprobado":"Reprobado")<<endl;
    }
    cout<<"Aprobados: "<<aprobados<<endl;
    cout<<"Reprobados: "<<reprobados<<endl;
    cout<<"Promedio general: "<<sumaGeneral/5<<endl;
    return 0;
}