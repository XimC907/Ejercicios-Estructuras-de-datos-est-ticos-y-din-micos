#include<iostream>
using namespace std;

int main(){
    const int N = 8;
    int edades[N];
    int i, j, temEdad, mayor=0, menor=0, suma=0;
    float prom;

    cout<<"Ingrese la edad de "<<N<<" personas"<<"\n";
    for(i = 0; i<N; i++){
        cout<<"Persona "<<i<<": ";
        cin>>edades[i];
        suma = suma + edades[i];
    }

    cout<<"\n"<<"Edades ingresadas: ";
    for(i=0; i<N; i++){
        cout<<edades[i]<<" ";
        if(edades[i] >= 18)mayor++;
        else menor++;
    }

    /*cout<<"\n"<<"Promedio de las edades ingresadas: ";
    for(i=0; i<N; i++){
            int suma = edades[i] + edades[i+1] + edades[i+2] + edades[i+3] + edades[i+4] + edades[i+5] + edades[i+6] + edades[i+7];
            prom = suma / N;  
        
    }

    cout<<prom;*/

    cout<<"\n"<<"Promedio de edades: ";
    prom = (float)suma / N;
    cout<<prom;
    
    cout<<"\n"<<"Edad mas alta: ";
    for(i=0; i<N; i++){
        for(j=i+1; j<N; j++){
            if(edades[i] < edades[j]){
                temEdad = edades[i];
                edades[i] = edades[j];
                edades[j] = temEdad;
            }
        }
    }

    cout<<edades[0]<<"\n";
    cout<<"Edad mas baja: "<<edades[7];

    cout<<"\n"<<"Personas mayores de edad: ";
    cout<<mayor;

    cout<<"\n"<<"Personas menores de edad: ";
    cout<<menor;
}