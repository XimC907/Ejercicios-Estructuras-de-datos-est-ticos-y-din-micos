#include <iostream>
using namespace std;

struct Nodo{
    string name;
    float score;
    Nodo* sig;
};

//Crear lista
void createList(Nodo*& inicio, Nodo*& fin){
    int n;
    cout<<"Cuantos estudiantes desea ingresar?: ";
    cin>>n;
    for(int i=0; i<n; i++){
        Nodo* nuevo = new Nodo;
        cout<<"Nombre estudiante "<<i<<": ";
        cin>>nuevo->name;
        cout<<"Nota de "<<nuevo->name<<": ";
        cin>>nuevo->score;
        nuevo->sig = NULL;

        if (inicio == NULL) {
            inicio = fin = nuevo;
        } else {
            fin->sig = nuevo;
            fin = nuevo;
        }
    } 
}

//Mostrar lista
void showList(Nodo* inicio){
    if(inicio == NULL){
        cout<<"La lista esta vacia\n";
        return;
    }

    Nodo* actual = inicio;
    cout<<"Estudiantes con sus notas:\n";
    int contador = 0;
    float promedio;
    float suma = 0;
    while(actual != NULL){
        cout<<actual->name<<" ("<<actual->score<<") -> ";
        suma += actual->score;
        contador++; 
        actual = actual->sig;
    }
    cout<<"NULL\n";
    cout<<"\nCantidad de nodos: "<<contador<<endl;
    cout<<"Suma de notas: "<<suma<<endl;
    promedio = suma/contador;
    cout<<"Promedio de las notas: "<<promedio;
}

//Mostrar estudiantes aprobados
void studApproved(Nodo* inicio){
    Nodo* actual = inicio;
    cout<<"\nEstudiantes aprobados: ";
    while(actual != NULL && actual->score >= 3){
        cout<<actual->name<<"("<<actual->score<<") -> ";
        actual = actual->sig;
    }
    cout<<"NULL";
}


//Insertar nodo al inicio de la lista
void insertStart(Nodo*& inicio){
    Nodo* nuevo = new Nodo;
    cout<<"\nInsercion de estudiante al inicio de la lista:\n ";
    cout<<"\nNuevx estudiante: ";
    cin>>nuevo->name;
    cout<<"Nota de "<<nuevo->name<<": ";
    cin>>nuevo->score;
    nuevo->sig = inicio;
    inicio = nuevo;
}

void insertByName(Nodo*& inicio){
    string afterName;
    cout<<"\nDespues de que estudiante quiere insertar al nuevo?: ";
    cin>>afterName;

    Nodo* actual = new Nodo;
    while(actual != NULL && actual->name != afterName){
        actual = actual->sig;
    }

    if(actual == NULL){
        cout<<"Ese nombre no esta en la lista\n";
    }else{
        Nodo* nuevo = new Nodo;
        cout<<"Nuevx estudianate: ";
        cin>>nuevo->name;
        cout<<"Nota de "<<nuevo->name;
        cin>>nuevo->score;

        nuevo->sig = actual->sig;
        actual->sig = nuevo;

        cout<<"Nodo insertado despues de "<<afterName;
    }

}


int main(){
    Nodo* inicio = NULL;
    Nodo* fin = NULL;

    createList(inicio, fin);
    showList(inicio);
    studApproved(inicio);
    insertStart(inicio);
    showList(inicio);
    studApproved(inicio);
    insertByName(inicio);
    showList(inicio);
}