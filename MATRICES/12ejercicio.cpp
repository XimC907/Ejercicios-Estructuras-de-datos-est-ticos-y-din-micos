#include<iostream>
#include<iomanip>
using namespace std;

int matriz1[4][4], copiaMatriz1[4][4], matriz2[4][4];
const int N = 32;
int arreglo[N];
int i,j,k=0, num=1, num2=1;

void llenar1(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            matriz1[i][j] = num;
            num = num+1;
        }
    }
}

void llenarCopiaMatriz1(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            copiaMatriz1[i][j] = num2;
            num2 = num2+1;
        }
    }
}

void llenar2(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            matriz2[i][j] = num;
            num = num+1;
        }
    }
}

void mostrar1(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            cout<<setw(4)<<matriz1[i][j];
        }
        cout<<endl;
    }
}

void mostrar2(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            cout<<setw(4)<<matriz2[i][j];
        }
        cout<<endl;
    }
}

void mostrarCopiaMatriz1(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            cout<<setw(4)<<copiaMatriz1[i][j];
        }
        cout<<endl;
    }
}

//PUNTO 1 llenar arreglo con matrices
void llenarArreglo(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            arreglo[k] = matriz1[i][j];
            k+=1;
        }
    }

    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            arreglo[k] = matriz2[i][j];
            k+=1;
        }
    }
}

void mostrarArreglo(){
    for(k=0; k<32; k++){
        cout<<arreglo[k]<<" ";
    }
}

void intercambiar1(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            matriz1[j][i] = matriz2[i][j];
        }
    }
}

void intercambiar2(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            matriz2[j][i] = copiaMatriz1[i][j];
        }
    }
}

int main(){
    llenar1();
    cout<<"Matriz 1:\n";
    mostrar1();

    llenar2();
    cout<<"\nMatriz 2:\n";
    mostrar2();

    llenarCopiaMatriz1();
    cout<<"\nCopia Matriz 1:\n";
    mostrarCopiaMatriz1();

    llenarArreglo();
    cout<<"\nArreglo que contiene los datos de ambas matrices:\n";
    mostrarArreglo();
    cout<<endl;

    cout<<"\nLas filas de matriz 1 pasan a ser columnas en matriz 2 y columnas de matriz 2 pasan a ser filas en matriz 1";
    intercambiar1();
    cout<<"\nNueva Matriz 1:\n";
    mostrar1();

    intercambiar2();
    cout<<"\nNueva Matriz 2:\n";
    mostrar2();
}

