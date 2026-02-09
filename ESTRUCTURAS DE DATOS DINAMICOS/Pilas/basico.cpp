#include<iostream>
using namespace std;

struct NodoP{
    int dato;
    NodoP *sig;
};

void insertarNodos(NodoP *&pila){
    int num;
    cout<<"Cuantos nodos va a ingresar?: ";
    cin>>num;

    for(int i = 0; i < num; i++){
        NodoP* nuevo = new NodoP;
        cout<<"Numero "<<i<<": ";
        cin>>nuevo->dato;
        nuevo->sig = pila;//El nuevo nodo apunta a la pila(va subiendo)
        pila = nuevo;//Se va moviendo el nodo pila al que vaya siendo nodo nuevo
    }
}

void mostrarNodos(NodoP *&pila){
    NodoP *actual = pila;
    cout<<"Pila de nodos: ";
    while(actual != NULL){
        cout<<actual->dato<<"->";
        actual = actual->sig;
    }
    cout<<"NULL";
}

void sacarNodo(NodoP *&pila){
    if (pila == NULL) { // validación importante
        cout << "La pila esta vacia, no hay elementos para sacar.\n";
        return;
    }

    NodoP *temporal = pila; // Nodo temporal apunta a la pila actual
    int datoEliminado = temporal->dato; //Se almacena el dato que haya en el último ingreso a la pila

    pila = temporal->sig;   // Mover el tope al siguiente nodo(nodo pila apunta al tope)
    delete temporal;        // Liberar memoria

    cout << "\nFue eliminado el dato: " << datoEliminado << endl;
}
    

int main(){
    NodoP *pila = NULL;

    insertarNodos(pila);
    mostrarNodos(pila);
    sacarNodo(pila);
    mostrarNodos(pila);
}