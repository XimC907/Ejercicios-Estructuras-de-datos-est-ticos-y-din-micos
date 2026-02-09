#include<iostream>
using namespace std;

int main(){
    const int N = 10;
    int i, j, aux, numeros[N];

    cout<<"Ingrese "<< N << " numeros:" <<endl;
    for(int i=0; i<N; i++) { //int va contando los números (empieza en 1)
        cout << "Numero " << i << ": "; //Imprime en consola Numero 1:
        cin >> numeros[i];
    }

    for(int i=0; i<5; i++){
        for(int j=i+1; j<5; j++){
            if(numeros[i]>numeros[j]){
                aux = numeros[i];
                numeros[i] = numeros[j];
                numeros[j] = aux;
            }
        }
    }

    cout<<"\n";

    cout<<"Primera mitad ordenada ";
        for(i=0; i<5; i++){
            cout<<numeros[i]<<" ";
        }

    cout<<"\n";

    for(int i=5; i<N; i++){
        for(j=i+1; j<N; j++){
            if(numeros[i]>numeros[j]){
                aux = numeros[i];
                numeros[i] = numeros[j];
                numeros[j] = aux;
            }
        }
    }

    cout<<"\n";

    cout<<"Segunda mitad ordenada ";
        for(i=5; i<N; i++){
            cout<<numeros[i]<<" ";
        } 

    cout<<"\n";

    cout<<"Dos mitades juntas ";
    for(int i=0; i<N; i++){
        cout<<numeros[i]<<" ";
    }

    cout<<"\n";

    cout<<"Arreglo ordenado";
    for(i = 0; i<N; i++){
        for(j = i+1; j<N; j++){
            if(numeros[i] > numeros[j]){
                aux = numeros[i];
                numeros[i]  = numeros[j];
                numeros[j] = aux;
            }
        }
    }

    cout<<"\n";
    for(i=0; i<N; i++){
        cout<<numeros[i]<<" ";
    }

    cout<<"\n"; 
    
    /*for(i = 0; i<N; i++){
        for(j = 5; j<N; j++){
            if(numeros[i] > numeros[j]){
                aux = numeros[i];
                numeros[i]  = numeros[j];
                numeros[j] = aux;
            }
        }
    }*/

}

