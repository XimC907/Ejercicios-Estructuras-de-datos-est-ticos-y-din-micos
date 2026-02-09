#include<iostream>
using namespace std;
struct Nodo{
    string nombre;
    Nodo* sig;
};

void mostrar(Nodo* inicio){
    Nodo* vigente = inicio;
    while(vigente != NULL){
        cout<<vigente->nombre<<" -> ";
        vigente = vigente->sig;
    }
    cout<<"NULL";
}

int main(){
    Nodo* inicio = new Nodo{"Yuri", nullptr};
    Nodo* mitad = new Nodo{"Fabian", nullptr};
    Nodo* final = new Nodo{"Virginia", nullptr};

    inicio->sig = mitad;
    mitad->sig = final;
    final->sig = NULL;

    cout<<"Lista enlazada de nombres: "<<endl;
    mostrar(inicio);

    Nodo* actual = inicio;
    while(actual != NULL){
        Nodo* temp = actual;
        actual = actual->sig;
        delete temp;
    }
};

