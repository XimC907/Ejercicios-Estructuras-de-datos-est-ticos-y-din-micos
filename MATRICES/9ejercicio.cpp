#include<iostream>
using namespace std;

int matriz[4][4];
int i, j, temp, numero = 1; 
void llenar();
void mostrar();
void cuadrante();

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

//SOLUCION PRIMER PUNTO
void cuadrante1(){
    for(i = 0; i<2 ; i++){
        for(j = 2; j < 4; j++){
            temp = matriz[i][j];
            matriz[i][j] = matriz[j][i];
            matriz[j][i] = temp;
        }
    }
}

void cuadrante2(){
    i = 0;
        temp = matriz[i][i];
        matriz[i][i] = matriz[i+3][i+3];
        matriz[i+3][i+3] = temp;

        temp = matriz[i][i+1];
        matriz[i][i+1] = matriz[i+2][i+3];
        matriz[i+2][i+3] = temp;

        temp = matriz[i+1][i];
        matriz[i+1][i] = matriz[i+3][i+2];
        matriz[i+3][i+2] = temp;

        temp = matriz[i+1][i+1];
        matriz[i+1][i+1] = matriz[i+2][i+2];
        matriz[i+2][i+2] = temp;
    
}

//SOLUCION DE SEGUNDO PUNTO
int fil0[4], fil3[4];
void guardarFilas(){
    for(j = 0; j<4; j++){
        fil0[j] = matriz[0][j];
        fil3[j] = matriz[3][j];
    }
}

//En la diagonal principal (\) la fila 3
void diagonal1(){
    for(i = 0; i < 4; i++){
        matriz[i][i] = fil3[i];
    }
}

//En la otra diagonal (/) la fila 1
void diagonal2(){
    for(i = 0; i < 4; i++){
        matriz[3-i][i] = fil0[i];
    }
}

int main(){
    llenar();
    mostrar();
    
//SOLUCION 2 PUNTO
    cout<<"\nIntercambio de fila 3 por diagonal principal\n";
    guardarFilas();
    diagonal1();
    mostrar();

    cout<<"\nIntercambio de fila 0 por la otra diagonal\n";
    diagonal2();
    mostrar();

//SOLUCION 1 PUNTO
    cout<<"\nCuadrante 1:\n";
    cuadrante1();
    mostrar();

    cout<<"\nCuadrante 2:\n";
    cuadrante2();
    mostrar();
}



