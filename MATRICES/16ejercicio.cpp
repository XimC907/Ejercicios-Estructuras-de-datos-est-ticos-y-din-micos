#include<iostream>
#include<iomanip>
using namespace std;

int matriz[4][4];
int i,j,temp, num = 1;

void llenar(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            matriz[i][j] = num;
            num += 1;
        }
    }
}

void mostrar(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            cout<<setw(4)<<matriz[i][j];
        }
        cout<<endl;
    }
}

int fil0[4], fil1[4], fil2[4], fil3[4];
void guardarFilas(){
    for(j=0; j<4; j++){
            fil0[j] = matriz[0][j];
            fil1[j] = matriz[1][j];
            fil2[j] = matriz[2][j];
            fil3[j] = matriz[3][j];
    }
}

void matriz90Grados1(int col3){
    for(i=0; i<4; i++){
        matriz[i][col3] = fil0[i];
    }
}

void matriz90Grados2(int col2){
    for(i=0; i<4; i++){
        matriz[i][col2] = fil1[i];
    }
}

void matriz90Grados3(int col1){
    for(i=0; i<4; i++){
        matriz[i][col1] = fil2[i];
    }
}

void matriz90Grados4(int col0){
    for(i=0; i<4; i++){
        matriz[i][col0] = fil3[i];
    }
}

int main(){
    llenar();
    cout<<"Matriz original:\n";
    mostrar();

    guardarFilas();
    matriz90Grados1(3);
    matriz90Grados2(2);
    matriz90Grados3(1);
    matriz90Grados4(0);
    cout<<"\nSe rota la matriz 90 grados a la derecha:\n";
    mostrar();
}