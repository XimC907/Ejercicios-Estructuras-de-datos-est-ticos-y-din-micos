#include <windows.h>// Para manejo de cajas de mensajes
#include <iostream>
#include <string.h>
#include <conio.h>
#include <stdlib.h>
#include <limits> // Para limpiar el buffer
using namespace std;

struct NodoC{
	int dato;
	NodoC *sig;
};

NodoC *primero = NULL, *ultimo = NULL;
void creaCola(){
	NodoC *nuevonodoC = new NodoC;
	if (primero == NULL){
		primero = nuevonodoC;
		cout<<"Dite un munero:  ";cin>>nuevonodoC->dato;
		nuevonodoC->sig = NULL;
		ultimo = primero;
		MessageBoxA(NULL, "✅Hola, LA COLA FUE CREADA!", "Trabajando con colas", MB_OK);
	}
}

void encolar(){
	NodoC *nuevonodoC = new NodoC;
	if (primero != NULL){
		ultimo->sig = nuevonodoC;
		ultimo = nuevonodoC;
		cout<<"Dite un munero:  ";cin>>nuevonodoC->dato;
		MessageBoxA(NULL, "✅dato ENCOLADO!", "Trabajando con colas", MB_OK);
	}else{
		MessageBoxA(NULL, "❌Algo salio mal o la COLA no existe o esta vacia!", "Trabajando con colas", MB_OK);
	}}
	
void desencolar() {
    if (primero == NULL) {
        MessageBoxA(NULL, "�La cola esta vacia o no existe!", "Trabajando con colas", MB_OK);
        return;
    }
    NodoC* temp = primero; // Nodo temporal para liberar memoria
    primero = primero->sig; // Avanzar el frente al siguiente nodo

    if (primero == NULL) {
        ultimo = NULL; // Si la cola queda vac�a, tambi�n actualizamos el fin
    }

    cout << "Nodo con valor " << temp->dato << " eliminado." << endl;
    delete temp; // Liberar memoria del nodo eliminado
}

void mostrarCola() {
    NodoC* actual = primero;
    while (actual != NULL) {
        cout << actual->dato << " -> ";
        actual = actual->sig;
    }
    cout << "NULL" << endl;
    cout<<"\nDatos existentes en la cola\n";
    system("pause");
}

int main() {
	char car,car1,car2,car3,car4;
	car = 201;
	car1 = 200;
	car2 = 187;
	car3 = 188;
	car4 = 186;
    int opcion;

    do {
        // Mostrar el men�
        cout <<"\t\t\t\t"<<car<<"=== MENU PRINCIPAL COLAS ===" << car2<<endl;
        cout <<"\t\t\t\t"<<car4<<"1. Crear la COLA            " <<car4<<endl;
        cout <<"\t\t\t\t"<<car4<<"2. Encolar                  " << car4<<endl;
        cout <<"\t\t\t\t"<<car4<<"3. Desencolar               " << car4<<endl;
        cout <<"\t\t\t\t"<<car4<<"4. Mostrar                  " << car4<<endl;
        cout <<"\t\t\t\t"<<car4<<"5. Salir                    " << car4<<endl;
        cout <<"\t\t\t\t"<<car4<<"Seleccione una opcion:      "<<car4<<endl;; 
        cout <<"\t\t\t\t"<<car1<<"============================" << car3;
        cin >> opcion;

        // Evaluar la opci�n seleccionada
        switch (opcion) {
            case 1:
                creaCola();
                system("cls");
				break;
            case 2:
                encolar();
                system("cls");
                break;
            case 3:
                desencolar();
                system("cls");
                break;
            case 4:
                mostrarCola();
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

