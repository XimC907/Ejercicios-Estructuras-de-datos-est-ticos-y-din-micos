#include <iostream>
#include <string.h>
#include <conio.h>
#include <stdlib.h>
#include <windows.h>// Para manejo de cajas de mensajes
#include <limits> // Para limpiar el buffer
using namespace std;

void gotoxy(int x, int y){
HANDLE hcon;
hcon = GetStdHandle(STD_OUTPUT_HANDLE);
COORD dwPos;
dwPos.X = x;
dwPos.Y = y;
SetConsoleCursorPosition(hcon,dwPos);
}


//Variables globales para crear el cuadritos
char car = 201,car1 = 200,car2 = 187,car3 = 188,car4 = 186;
//Creamos el espacio en memoria, creamos nuestro tipo de dato llamado NodoP (Nodo de pila)
struct NodoP{
	int dato;
	NodoP *sig;
};

NodoP *pila = NULL; //Declaramos la variable pila de tipo NodoP (Apuntador que va al fondo de la pila)
NodoP *nuevonodoP = new NodoP; //Declaramos la variable nuevonodoP de tipo NodoP y lo cargamos en la memoria.

//La funci�n creaPila toma los datos en nuevonodoP y los descarga en el nodo pila que se convierte
// en el primer nodo de la pila y al mismo tiempo es el �ltimo (queda asi creada la cola con un nodo)
void creaPila(){
	//NodoP *nuevonodoP = new NodoP;
	if (pila != NULL){
		MessageBoxA(NULL, "La pila no esta vacia, hay datos en ella, pero APILARE LA INFORMACION", "Trabajando con PILAS", MB_OK);
		//primero = nuevonodoC;
		gotoxy(72,11);cout <<car<<"=====" << car2;
		gotoxy(45,12);cout <<"Digite el numero a EMPILAR "<<car4<<"     "<<car4;
		gotoxy(72,13);cout <<car1<<"=====" << car3;
		gotoxy(73,12);cin>>nuevonodoP->dato;
		//cout<<"Dite un munero, dato que va empilar:  ";cin>>nuevonodoP->dato;
		nuevonodoP->sig = pila;
		pila = nuevonodoP;
		MessageBoxA(NULL, "Hola, LA PILA FUE CREADA!", "Trabajando con PILAS", MB_OK);
	}else{
		//cout<<" EN ELSE Dite un munero, dato que va empilar:  ";cin>>nuevonodoP->dato;
		gotoxy(72,11);cout <<car<<"=====" << car2;
		gotoxy(45,12);cout <<"Digite el numero a EMPILAR "<<car4<<"     "<<car4;
		gotoxy(72,13);cout <<car1<<"=====" << car3;
		gotoxy(73,12);cin>>nuevonodoP->dato;
		nuevonodoP->sig = pila;
		pila = nuevonodoP;
		MessageBoxA(NULL, "Hola, DATO ENCOLADO !", "Trabajando con PILAS", MB_OK);
	} }
	
void sacardepila() {
    NodoP* temporal = pila; // Nodo temporal para liberar memoria
    nuevonodoP->dato = temporal->dato;
    pila = temporal->sig; // Baja al siguiente nodo
    cout<<"Fue eliminado el dato"<< temporal->dato<<endl;
    delete temporal;
    system("pause");
}


int main(int argc, char** argv) {
    int opcion;

    do {
        // Mostrar el men�
        gotoxy(45,2);cout<<car<<"=== MENU PRINCIPAL PILAS ===" << car2<<endl;
        gotoxy(45,3);cout <<car4<<"1. Empilar                  " <<car4<<endl;
        gotoxy(45,4);cout <<car4<<"2. Desapilar                " << car4<<endl;
        gotoxy(45,5);cout <<car4<<"3. Mostrar la PILA          " << car4<<endl;
        gotoxy(45,6);cout <<car4<<"4. Mostrar                  " << car4<<endl;
        gotoxy(45,7);cout <<car4<<"5. Salir                    " << car4<<endl;
        gotoxy(45,8);cout <<car4<<"Seleccione una opcion:      "<<car4<<endl;; 
        gotoxy(45,9);cout <<car1<<"============================" << car3;
        gotoxy(69,8);cin >> opcion;

        // Evaluar la opci�n seleccionada
        switch (opcion) {
            case 1:
                creaPila();
                system("cls");
				break;
            case 2:
                sacardepila();
                system("cls");
                break;
            case 3:
               // mostrarpila();
                system("cls");
                break;
            case 4:
               // mostrarCola();
                system("cls");
                break;
            case 5:
                cout << "Saliendo del programa. �Hasta luego!" << endl;
                break;
            default:
                cout << "Opci�n no v�lida. Por favor, intente de nuevo." << endl;
        }

        cout << endl; // Espacio para mayor claridad
    } while (opcion != 5); // Repetir mientras no se elija salir

    return 0;
}

