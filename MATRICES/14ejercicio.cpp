#include<iostream>
#include<iomanip>
using namespace std;

int matriz[6][6], copiaMatriz[6][6];
int i, j, temp, num = 1, num2=1, num3=1;

void llenar(){
    for(i=0; i<6; i++){
        for(j=0; j<6; j++){
            matriz[i][j] = num;
            num += 1;
        }
    }
}

void llenarCopiaMatriz(){
    for(i=0; i<6; i++){
        for(j=0; j<6; j++){
            copiaMatriz[i][j] = num3;
            num3 += 1;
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

void mostrarCopiaMatriz(){
    for(i=0; i<6; i++){
        for(j=0; j<6; j++){
            cout<<setw(4)<<copiaMatriz[i][j];
        }
        cout<<endl;
    }
}

void llenarCuadrantes(){
    for(i=0; i<3;i++){
        for(j=0; j<3; j++){
            matriz[i][j] = num2;
            num2 += 1;
        }
    }

    for(i=0; i<3;i++){
        for(j=3; j<6; j++){
            matriz[i][j] = num2;
            num2 += 1;
        }
    }

    for(i=3; i<6;i++){
        for(j=0; j<3; j++){
            matriz[i][j] = num2;
            num2 += 1;
        }
    }

    for(i=3; i<6;i++){
        for(j=3; j<6; j++){
            matriz[i][j] = num2;
            num2 += 1;
        }
    }
}

void intercambiarCuadrantes(){
    i=0; j=0;
        temp = copiaMatriz[i][j];
        copiaMatriz[i][j] = copiaMatriz[5+i][5+j];
        copiaMatriz[5+i][5+j] = temp;

    for(i=0; i<1; i++){
        for(j=1; j<3; j++){
            temp = copiaMatriz[i][j];
            copiaMatriz[i][j] = copiaMatriz[3+i][3+j];
            copiaMatriz[3+i][3+j] = temp;
        }
    }

    for(i=1; i<2; i++){
        for(j=0; j<3; j++){
            temp = copiaMatriz[i][j];
            copiaMatriz[i][j] = copiaMatriz[5-i][3+j];
            copiaMatriz[5-i][3+j] = temp;
        }
    }

    for(i=2; i<3; i++){
        for(j=0; j<3; j++){
            temp = copiaMatriz[i][j];
            copiaMatriz[i][j] = copiaMatriz[3+i][3+j];
            copiaMatriz[3+i][3+j] = temp;
        }
    }
    i=2; j=2;
        temp = copiaMatriz[i][j];
        copiaMatriz[i][j] = copiaMatriz[1+i][1+j];
        copiaMatriz[1+i][1+j] = temp;

    i=5; j=5;
        temp = copiaMatriz[i][j];
        copiaMatriz[i][j] = copiaMatriz[i-2][j-2];
        copiaMatriz[i-2][j-2] = temp;
}

int main(){
    llenar();
    cout<<"Matriz original:\n";
    mostrar();

    llenarCopiaMatriz();
    cout<<"\nCopia de la matriz:\n";
    mostrarCopiaMatriz();

    llenarCuadrantes();
    cout<<"\nCuadrantes de la matriz con otros numeros:\n";
    mostrar();

    intercambiarCuadrantes();
    cout<<"\nIntercambio de cuadrantes superior izquierdo e inferior derecho:\n";
    mostrarCopiaMatriz();
}
