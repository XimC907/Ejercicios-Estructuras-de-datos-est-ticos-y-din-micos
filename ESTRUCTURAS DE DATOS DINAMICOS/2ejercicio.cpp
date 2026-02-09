//LA DIRECCIÓN EN UN PUNTERO
#include<iostream>
#include<conio.h>
using namespace std;

int main(){
    int salario;
    int *m; //Apuntador que almacena la posición de memoria
    cout<<"Digite el salario: ";
    cin>>salario;
    cout<<"\nEsta es la direccion donde esta el salario: ";
    cout<<&salario;
    cout<<"\nPero ahora no solo la muestra en pantalla, la guarda en una variable llamada m";
    m = &salario;
    cout<<"\nm tiene esta direccion: "<<m;
    return 0;
}