#include<iostream>
using namespace std;

struct NodoC{
    int dato;
    NodoC *sig;
};

void insertarNodos(NodoC *&inicio, NodoC *&fin){
    int num;
    cout<<"Cuantos nodos va a ingresar?: ";
    cin>>num;

    for(int i = 0; i < num; i++){
        NodoC* nuevo = new NodoC;
        cout<<"Numero "<<i<<": ";
        cin>>nuevo->dato;
        nuevo->sig = NULL;

        if(inicio == NULL){
            inicio = nuevo;
        }else{
            fin->sig = nuevo;
        }
        fin = nuevo;
    }  
}

void mostrarNodos(NodoC *&inicio){
    if(inicio == NULL){
        cout<<"La cola esta vacia\n";
        return;
    }
    NodoC *actual = inicio;
    cout<<"Cola de nodos: ";
    while(actual != NULL){
        cout<<actual->dato<<"->";
        actual = actual->sig;
    }
    cout<<"NULL";
}

int main(){
    NodoC *inicio = NULL;
    NodoC *fin = NULL;

    insertarNodos(inicio, fin);
    mostrarNodos(inicio);
}

