#include<iostream>
using namespace std;

int matriz[4][4];
int i, j, temp, numero = 1; 

void llenar(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            matriz[i][j] = numero;
            numero = numero+1;
        }
    }
}

void mostrar(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            if(matriz[i][j] < 10){
                cout<<matriz[i][j]<<" |";
            }
            else{
                cout<<matriz[i][j]<<"|";
            }
        }
        cout<<endl;
    }
}

void intercambio(int col1, int col2){
    for(i=0; i<4; i++){
        temp = matriz[i][col1];
        matriz[i][col1] = matriz[i][col2];
        matriz[i][col2] = temp;    
    }
}

int main(){
    llenar();
    cout<<"\nMatriz original:\n";
    mostrar();  

    cout<<"\nIntercambio col 0 y 2:\n";
    intercambio(0,2);
    mostrar();

    cout<<"\nIntercambio col 1 y 3:\n";
    intercambio(1,3);
    mostrar();

    return 0;
}


