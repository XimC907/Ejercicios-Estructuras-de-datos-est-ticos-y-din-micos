#include<iostream>
using namespace std;

int main(){
    const int N=10;
    int auxiliar, numeros[N];

    cout<<"Ingrese "<< N << " numeros:" <<endl;
    for(int i=0; i<N; i++) { //int va contando los números (empieza en 1)
        cout << "Numero " << i << ": "; //Imprime en consola Numero 1:
        cin >> numeros[i];
        cout<<numeros[i];
    }

    cout<<"Numeros ordenados de manera ascendente"<<"\n";
    //int menor = numeros[0];
    for(int i=0; i<N; i++){
        for(int j=0; j<N; j++){
            if(numeros[j] > numeros[j+1]){
                auxiliar = numeros[j];
                numeros[j] = numeros[j+1];
                numeros[j+1] = auxiliar;
            } 
        } 
    }

    cout<<"Ordenados de menor a mayor"<<" ";
    for(int i=0; i<N; i++){
        cout<<numeros[i]<<" ";
    }


}