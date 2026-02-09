#include<iostream>
using namespace std;

struct NodoL{
    int dato;
    NodoL* siguiente;
};

void mostrarLista(NodoL* cabeza){
    NodoL* actual = cabeza;
    while(actual != NULL){
        cout<<actual->dato<<" -> ";
        actual = actual->siguiente;
    }
    cout<<"El ultimo numero no apunta";
}

int main(){
    NodoL* cabeza = new NodoL;
    NodoL* centro = new NodoL;
    NodoL* centro1 = new NodoL;
    NodoL* cola = new NodoL;

    cout<<"Ingrese el 1er numero por favor: ";
    cin>>cabeza->dato;

    cout<<"Ingrese el 2do numero por favor: ";
    cin>>centro->dato;

    cout<<"Ingrese el 3er numero por favor: ";
    cin>>centro1->dato;

    cout<<"Ingrese el ultimo numero por favor: ";
    cin>>cola->dato;

    cabeza->siguiente = centro;
    centro->siguiente = centro1;
    centro1->siguiente = cola;
    cola->siguiente = NULL;

    mostrarLista(cabeza);

    delete cabeza;
    delete centro;
    delete centro1;
    delete cola;

    return 0;
}


