#include<iostream>
#include<iomanip>
using namespace std;

int matriz[6][6];
int i, j, temp, num = 1, numc = 1;

void llenar(){
    for(i=0; i<6; i++){
        for(j=0; j<6; j++){
            matriz[i][j] = num;
            num = num + 1;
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

int diag1[6], diag2[6];
void llenarVectoresDiag(){
    for(i=0; i<6; i++){
        diag1[i] = matriz[i][i];
        diag2[i] = matriz[5-i][i];
    }
}

void intercambiarDiagonales(){
    for(i=0; i<6; i++){
        matriz[i][i] = diag2[i];
        matriz[5-i][i] = diag1[i];
    }
}

void cerosEncimaDiagonal2(){
    for(i=0; i<5; i++){
        matriz[i][i-i] = 0;
    }

    for(i=0; i<4; i++){
        matriz[i][1] = 0;
    }

    for(i=0; i<3; i++){
        matriz[i][2] = 0;
    }

    for(i=0; i<2; i++){
        matriz[i][3] = 0;
    }

    matriz[0][4] = 0;
}

void unosDiagonalPrin(){
    for(i=0; i<6; i++){
        matriz[i][i] = 1;
    }
}

void llenarCuadrantes(){
    for(i=0; i<3; i++){
        for(j=0; j<3; j++){
            matriz[i][j] = numc;
            numc = numc + 1;
        }
    }

    for(i=0; i<3; i++){
        for(j=3; j<6; j++){
            matriz[i][j] = numc;
            numc = numc + 1;
        }
    }

    for(i=3; i<6; i++){
        for(j=0; j<3; j++){
            matriz[i][j] = numc;
            numc = numc + 1;
        }
    }

    for(i=3; i<6; i++){
        for(j=3; j<6; j++){
            matriz[i][j] = numc;
            numc = numc + 1;
        }
    }
}

void intercambiarCuadrantes(){
    for(i=0; i<3; i++){
        for(j=3; j<6; j++){
            temp = matriz[i][j];
            matriz[i][j] = matriz[j][i];
            matriz[j][i] = temp;
        }
    }
}

int main(){
    cout<<"\t"<<"Matriz original:\n";
    llenar();
    mostrar();

    cout<<"\nSe intercambian las diagonales:\n";
    llenarVectoresDiag();
    intercambiarDiagonales();
    mostrar();

    cout<<"\n0 encima de la diagonal secundaria:\n";
    cerosEncimaDiagonal2();
    mostrar();

    cout<<"\nSe intercambia por 1 la diagonal principal:\n";
    unosDiagonalPrin();
    mostrar();

    cout<<"\nSe llenan los cuadrantes con otros numeros:\n";
    llenarCuadrantes();
    mostrar();

    cout<<"\nIntercambiar cuadrantes:\n";
    intercambiarCuadrantes();
    mostrar();
}