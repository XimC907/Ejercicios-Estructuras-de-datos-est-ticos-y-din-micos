#include<iostream>
#include<iomanip>
using namespace std;
int matriz[7][7], arreglo[13];
int i, j, k=0, temp, num = 1;


void llenar(){
    for(i=0; i<7; i++){
        for(j=0; j<7; j++){
            matriz[i][j] = num;
            num = num + 1;
        }
    }
}

void mostrar(){
    for(i=0; i<7; i++){
        for(j=0; j<7; j++){
            cout<<setw(4)<<matriz[i][j];
        }
        cout<<endl;
    }
}

void llenarArreglo(){
    for(i=0; i<7; i++){
        arreglo[k] = matriz[i][i];
        k+=1;
    }

    for(i=0; i<7; i++){
        if(i != 3){
            arreglo[k] = matriz[6-i][i];
            k+=1;
        }
    }
}

void mostrarArreglo(){
    for(k=0; k<13; k++){
        cout<<arreglo[k]<<" ";
    }
}


int main(){
    llenar();
    cout<<"Matriz original:\n";
    mostrar();

    llenarArreglo();
    cout<<"\nArreglo con los numeros de las diagonales:\n";
    mostrarArreglo();
    cout<<endl;
}
    