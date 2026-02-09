#include<iostream>
using namespace std;

int main(){
    const int N = 10;
    int numeros[N], i, j, aux;

    cout<<"Ingrese "<<N<<" numeros: \n";
    for(i=0; i<N; i++){
        cout<<"Numero "<<i<<": ";
        cin>>numeros[i];
    }
    
    for(i=0; i<5; i++){
        for(j=i+1; j<5; j++){
            if(numeros[i] > numeros[j]){
                aux = numeros[i];
                numeros[i] = numeros[j];
                numeros[j] = aux;
            }
        }
    }

    cout<<"\nPrimera mitad ordenada: ";
    for(i=0; i<5; i++){
        cout<<numeros[i]<<" ";
    }

    for(i=5; i<N; i++){
        for(j=i+1; j<N; j++){
            if(numeros[i] > numeros[j]){
                aux = numeros[i];
                numeros[i] = numeros[j];
                numeros[j] = aux;
            }
        }
    }

    cout<<"\nSegunda mitad ordenada: ";
    for(i=5; i<N; i++){
        cout<<numeros[i]<<" ";
    }

    for(i=0; i<N; i++){
        for(j=i+1; j<N; j++){
            if(numeros[i] > numeros[j]){
                aux = numeros[i];
                numeros[i] = numeros[j];
                numeros[j] = aux;
            }
        }
    }

    cout<<"\nNumeros ordenados en ascendente: ";
    for(i=0; i<N; i++){
        cout<<numeros[i]<<" ";
    } 
}