#include<iostream>
using namespace std;

int main(){
    const int N=6;
    //int K;
    int numeros[N];

    cout<<"Ingrese "<< N << " numeros:" <<endl;
    for(int i=0; i<N; i++) { //int va contando los números (empieza en 1)
        cout << "Numero " << i << ": "; //Imprime en consola Numero 1:
        cin>>numeros[i]; 
    }

    for(int i=0; i<6 ; i++){
        if(numeros[i]%2 == 0){
            //cout<<numeros[i]<<endl;
            cout<<"El numero "<<i<<" con valor de "<<numeros[i]<<", "<<" ha sido actualizado a: "<<99<<endl;
            //system("pause");
            //cout<<numeros[i]<<" ";
        }
    }
}