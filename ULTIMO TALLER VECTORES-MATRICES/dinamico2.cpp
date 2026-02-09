#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    //variable que guarda la decisión del usuario (si quiere o no hacer otro ingreso)
    char opcion;
    //Inicio del ciclo Do/While (para que permita hacer un nuevo ingreso de datos)
    do{
    int i, j, k=0, filas, columnas;
    cout<<"Ingrese por favor el numero de filas de la matriz: ";
    cin>>filas;
    cout<<"Ingrese por favor el numero de columnas de la matriz: ";
    cin>>columnas;

    //Las filas y columnas no pueden ser menores a 1 ni mayores a 10
    if(filas < 1 || filas > 10 || columnas < 1 || columnas > 10){
        cout<<"Tamano invalido\n";
        return 0;
    }

    //Creamos una matriz dinámica, con el número de filas y columnas que indique el usuario 
    int **matriz = new int*[filas];
    for(i=0; i<filas; i++)
        matriz[i] = new int[columnas];

    //Creamos un vector dinámico que va a almacenar los promedios de las filas
    int *vector = new int[filas];

    cout<<"Llene la matriz con numeros enteros:\n";  
    for(i=0; i<filas; i++){
        for(j=0; j<columnas; j++){
            cout<<i<<j<<": ";
            cin>>matriz[i][j];
        }
    }

    //Promedio de cada fila
    for (i = 0; i < filas; i++) {
        int sum = 0;
        for (j = 0; j < columnas; j++){
            sum = sum + matriz[i][j];
        }
        vector[k] = sum / columnas; //Se va llenando el vector con el promedio de cada fila
        k += 1;
    }

    cout<<"\nMatriz ingresada:\n";
    for(i=0; i<filas; i++){
        for(j=0; j<columnas; j++){
            cout<<setw(4)<<matriz[i][j];
        }
        cout<<endl;
    }

    cout<<"\nPromedio de cada fila:\n";
    for(i=0; i<filas; i++){
        cout<<"Fila "<<i<<": "<<vector[i]<<endl;
    }

    cout<<"\nVector: ";
    for(k=0; k<filas; k++){
        cout<<vector[k]<<" ";
    }
    
    //Llenamos la diagonal con el vector invertido 
    k = filas - 1;
    for(i=0; i<filas; i++){
        matriz[i][i] = vector[k];
        k -= 1;
    }

    //Mostrar nueva matriz con el vector en la diagonal principal pero invertido
    cout<<"\nSe cambio la diagonal principal:\n";
    for(i=0; i<filas; i++){
        for(j=0; j<columnas; j++){
            cout<<setw(4)<<matriz[i][j];
        }
        cout<<endl;
    }

    //Analizar fila con mayor y menor promedio
    int mayorProm = 0, menorProm = 0;

    for(i=0; i<1; i++){
        for(j=1; j<filas; j++){
            if(vector[i] > vector[j]){
                mayorProm = i;
            }
            else mayorProm = j;
        }
    }

    for(i=0; i<1; i++){
        for(j=0; j<filas; j++){
            if(vector[i] < vector[j]){
                menorProm = i;
            }
            else menorProm = j;
        }
    }

    cout<<"\nFila mayor promedio: "<<mayorProm;
    cout<<"\nFila menor promedio: "<<menorProm;

    //Pregunta del ciclo Do/While
    cout << "\n\n¿Desea ingresar otra matriz? (S/N): ";
    cin >> opcion;
    }while(opcion == 'S' || opcion == 's');
    cout << "\nPrograma finalizado.\n";
    return 0;
}
    