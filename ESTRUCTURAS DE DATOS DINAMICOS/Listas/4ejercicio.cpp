//Todo: LISTAS SIMPLES O ENLAZADAS
#include<iostream>
#include<string.h>
#include<conio.h>
#include<stdlib.h>
using namespace std;

//Definicion del Nodo de la lista, con los datos que tendrá el nodo y su apuntador
struct NodoL{
    int dato;
    NodoL* sig;
};

//Funcion para imprimir la lista
void mostrarLista(NodoL* cabeza){
    NodoL* NodoActual = cabeza;
    while(NodoActual != NULL) { //Mientras no sea el último
        cout<<NodoActual->dato<<" -> ";
        NodoActual = NodoActual->sig;
    }
    cout<<"Ultimo puntero no apunta(NULL)"<<endl;
}

int main(){
    //Crear nodos
    NodoL* cabeza = new NodoL{1, NULL};
    NodoL* centro = new NodoL{2, NULL};
    NodoL* centro1 = new NodoL{3, NULL};
    NodoL* cola = new NodoL{4, NULL};

    //Conectar nodos
    cabeza->sig = centro;
    centro->sig = centro1;
    centro1->sig = cola;

    //Imprimir lista
    mostrarLista(cabeza);

    //Liberar memoria
    delete cabeza;
    delete centro;
    delete centro1;
    delete cola;
return 0;
}