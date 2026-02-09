#include <iostream>
using namespace std;

int matriz[4][4];
int numero = 1;

// Llenar la matriz con números del 1 al 16
void llenar(){
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            matriz[i][j] = numero++;
        }
    }
}

// Mostrar la matriz original
void mostrar(){
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cout << matriz[i][j] << "\t";
        }
        cout << endl;
    }
}

// Guardar la fila 0 y fila 3 antes de modificarlas
int fila0[4], fila3[4];
void guardarFilas(){
    for (int j = 0; j < 4; j++) {
        fila0[j] = matriz[0][j];
        fila3[j] = matriz[3][j];
    }
}

// Poner la fila 0 en la diagonal principal
void diagonal1(){
    for (int i = 0; i < 4; i++) {
        matriz[i][i] = fila3[i];
    }
}

// Poner la fila 3 en la diagonal secundaria
void diagonal2(){
    for (int i = 0; i < 4; i++) {
        matriz[3-i][i] = fila0[i];
    }
}

int main() {
    cout<<"\t"<<"Matriz original:\n";
    llenar();
    cout<<endl;
    mostrar();
    cout<<endl;

    cout<<"Se convierte la fila 3 en diagonal principal:\n";
    guardarFilas();
    diagonal1();
    mostrar();
    cout<<endl;

    cout<<"Se convierte la fila 0 en la diagonal secundaria:\n";
    diagonal2();
    mostrar();
}
