#include<iostream>
#include <iomanip>
using namespace std;

int matrizA[7][10];
int matrizB[7][10];
int S[10];
int i,j, k, l, n=1;

void llenarA(){
    for(i=0; i<7; i++){
        for(j=0; j<10; j++){
            matrizA[i][j] = n;
            n = n+1;
        }
    }
}

void mostrarA(){
    for(i=0; i<7; i++){
        for(j=0; j<10; j++){
            cout<<setw(4)<<matrizA[i][j];
        }
        cout<<endl;
    }
}

void llenarB(){
    for(i=0; i<7; i++){
        for(j=0; j<10; j++){
            matrizB[i][j] = n;
            n = n+1;
        }
    }
}

void mostrarB(){
    for(i=0; i<7; i++){
        for(j=0; j<10; j++){
            cout << setw(4) << matrizB[i][j];
        }
        cout<<endl;
    }
}

void suma(int fil1, int fil2){
    for(j=0; j<10; j++){
        S[j] = matrizA[fil1][j] + matrizB[fil2][j];
    }
}

void mostrarSuma(){
    for(j=0; j<10; j++){
        cout<<S[j]<<" ";
    }
}

int main(){
    llenarA();
    cout<<"Matriz A:\n";
    mostrarA();

    cout<<endl;

    llenarB();
    cout<<"Matriz B:\n";
    mostrarB();

    suma(2,5);
    cout<<"\nSuma de la fila 2 de la matriz A y fila 5 de la matriz B:\n";
    mostrarSuma();
}

