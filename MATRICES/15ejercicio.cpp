#include<iostream>
#include<iomanip>
using namespace std;

int matriz[6][6], arreglo05[6], arreglo14[6], arreglo23[6];
int i, j;

void llenar(){
    for(i=0; i<6; i++){
        for(j=0; j<6; j++){
            matriz[i][j] = rand() % 50 + 1;
        }
    }
}

void mostrar(){
    for(i=0; i<6; i++){
        for(j=0; j<6; j++){
            cout<<setw(4)<<matriz[i][j];
        }
        cout<<endl;
    }
}

void suma(int fil0, int fil5, int fil1, int fil4, int fil2, int fil3){
    for(j=0; j<6; j++){
        arreglo05[j] = matriz[fil0][j] + matriz[fil5][j];
        arreglo14[j] = matriz[fil1][j] + matriz[fil4][j];
        arreglo23[j] = matriz[fil2][j] + matriz[fil3][j];
    };
}

void mostrarSuma05(){
    for(j=0; j<6; j++){
        cout<<setw(4)<<arreglo05[j];
    };
}

void mostrarSuma14(){
    for(j=0; j<6; j++){
        cout<<setw(4)<<arreglo14[j];
    }
}

void mostrarSuma23(){
    for(j=0; j<6; j++){
        cout<<setw(4)<<arreglo23[j];
    }
}

int main(){
    llenar();
    cout<<"Matriz original:\n";
    mostrar();

    suma(0, 5, 1, 4, 2, 3);
    cout<<"\nSuma de fila 0 y 5:\n";
    mostrarSuma05();

    cout<<"\nSuma de fila 1 y 4:\n";
    mostrarSuma14();

    cout<<"\nSuma de fila 2 y 3:\n";
    mostrarSuma23();
}