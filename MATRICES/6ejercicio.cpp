#include<iostream>
using namespace std;

void mostrar();
void intercambio();
void intercambio2();
int i,j,temp, numero=1;
int matriz[4][4];

int main(){
    for(i=0; i<4; i++){
        for(j=0; j<4; j++){
            matriz[i][j]=numero;
            numero=numero+1;
        }
    };

    mostrar();

    cout<<"\nPrimer diagonal:";
    i = 3; j = 2;
    intercambio();
    mostrar();

    cout<<"\nSegunda diagonal:";
    i = 3; j = 1;
    intercambio();
    mostrar();

    cout<<"\nTercera diagonal: ";
    i = 3; j = 0;
    intercambio();
    intercambio2();
    mostrar();

    cout<<"\nCuarta diagonal: ";
    i = 2; j = 0;
    intercambio();
    mostrar();

    cout<<"\nQuinta y ultima diagonal: ";
    i = 1; j = 0;
    intercambio();
    mostrar();

}

void mostrar(){
    cout<<"\n";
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

void intercambio(){
    temp = matriz[i][j];
    matriz[i][j] = matriz[j][i];
    matriz[j][i] = temp;
}

void intercambio2(){
    i = 2; j = 1;
    temp = matriz[i][j];
    matriz[i][j] = matriz[j][i];
    matriz[j][i] = temp;
}
