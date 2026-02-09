#include<iostream>
using namespace std;

int main(){
    int numeros[50][50], filas, columnas;

    cout<<"Ingrese por favor el numero de filas(max 50): ";
    cin>>filas;
    cout<<"Ingrese por favor el numero de columnas(max 50): ";
    cin>>columnas;

    for(int i=0; i<filas; i++){
        for(int j = 0; j<columnas; j++){
            cout<<"Numero "<<i<<j<<": ";
            cin>>numeros[i][j];
        }
    }

    cout<<"\nMatriz:\n";

    for(int i=0; i<filas; i++){
        for(int j = 0; j<columnas; j++){
            cout<<numeros[i][j];;
        }
        cout<<"\n";
    }

}