#include <iostream>
using namespace std;

// Estructura base del nodo
struct NodoL {
    string nombre;
    float nota;
    NodoL* sig;
};

// ------------------- FUNCIONES -------------------

void crearLista(NodoL*& inicio, NodoL*& fin) {
    int n;
    cout << "¿Cuántos estudiantes desea agregar?: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        NodoL* nuevo = new NodoL;
        cout << "Nombre: "; cin >> nuevo->nombre;
        cout << "Nota: "; cin >> nuevo->nota;
        nuevo->sig = NULL;

        if (inicio == NULL) {
            inicio = fin = nuevo;
        } else {
            fin->sig = nuevo;
            fin = nuevo;
        }
    }
}

void mostrarLista(NodoL* inicio) {
    if (inicio == NULL) {
        cout << "La lista está vacía.\n";
        return;
    }

    NodoL* actual = inicio;
    cout << "\nLista de estudiantes:\n";
    while (actual != NULL) {
        cout << actual->nombre << " (" << actual->nota << ") -> ";
        actual = actual->sig;
    }
    cout << "NULL\n";
}

void mostrarPerdedores(NodoL* inicio) {
    if (inicio == NULL) {
        cout << "La lista está vacía.\n";
        return;
    }

    NodoL* actual = inicio;
    cout << "\nEstudiantes que perdieron:\n";
    while (actual != NULL) {
        if (actual->nota < 3) {
            cout << actual->nombre << " (" << actual->nota << ")\n";
        }
        actual = actual->sig;
    }
}

void insertarInicio(NodoL*& inicio) {
    NodoL* nuevo = new NodoL;
    cout << "Nombre nuevo: "; cin >> nuevo->nombre;
    cout << "Nota nueva: "; cin >> nuevo->nota;
    nuevo->sig = inicio;
    inicio = nuevo;
    cout << "Nodo insertado al inicio.\n";
}

void insertarPorNombre(NodoL*& inicio) {
    if (inicio == NULL) {
        cout << "La lista está vacía.\n";
        return;
    }

    string despuesDe;
    cout << "¿Después de qué estudiante desea insertar?: ";
    cin >> despuesDe;

    NodoL* actual = inicio;
    while (actual != NULL && actual->nombre != despuesDe) {
        actual = actual->sig;
    }

    if (actual == NULL) {
        cout << "No se encontró ese nombre.\n";
    } else {
        NodoL* nuevo = new NodoL;
        cout << "Nombre nuevo: "; cin >> nuevo->nombre;
        cout << "Nota nueva: "; cin >> nuevo->nota;

        nuevo->sig = actual->sig;
        actual->sig = nuevo;

        cout << "Nodo insertado después de " << despuesDe << ".\n";
    }
}

void insertarPorPosicion(NodoL*& inicio) {
    if (inicio == NULL) {
        cout << "La lista está vacía. Se insertará como primer nodo.\n";
        insertarInicio(inicio);
        return;
    }

    int posicion;
    cout << "Ingrese la posición después de la cual desea insertar: ";
    cin >> posicion;

    NodoL* actual = inicio;
    int contador = 0;

    while (actual != NULL && contador < posicion) {
        actual = actual->sig;
        contador++;
    }

    if (actual == NULL) {
        cout << "Posición fuera de rango.\n";
        return;
    }

    NodoL* nuevo = new NodoL;
    cout << "Nombre nuevo: "; cin >> nuevo->nombre;
    cout << "Nota nueva: "; cin >> nuevo->nota;

    nuevo->sig = actual->sig;
    actual->sig = nuevo;

    cout << "Nodo insertado después de la posición " << posicion << ".\n";
}

void eliminarPorNombre(NodoL*& inicio) {
    if (inicio == NULL) {
        cout << "La lista está vacía.\n";
        return;
    }

    string valor;
    cout << "Ingrese el nombre del estudiante que desea eliminar: ";
    cin >> valor;

    if (inicio->nombre == valor) {
        NodoL* temp = inicio;
        inicio = inicio->sig;
        delete temp;
        cout << "Estudiante " << valor << " eliminado.\n";
        return;
    }

    NodoL* actual = inicio;
    while (actual->sig != NULL && actual->sig->nombre != valor) {
        actual = actual->sig;
    }

    if (actual->sig == NULL) {
        cout << "El estudiante no se encuentra.\n";
    } else {
        NodoL* temp = actual->sig;
        actual->sig = actual->sig->sig;
        delete temp;
        cout << "Estudiante " << valor << " eliminado.\n";
    }
}

void eliminarPorPosicion(NodoL*& inicio) {
    if (inicio == NULL) {
        cout << "La lista está vacía.\n";
        return;
    }

    int posicion;
    cout << "Ingrese la posición del nodo que desea eliminar: ";
    cin >> posicion;

    if (posicion == 1) {
        NodoL* temp = inicio;
        inicio = inicio->sig;
        delete temp;
        cout << "Nodo en posición 1 eliminado.\n";
        return;
    }

    NodoL* actual = inicio;
    int contador = 0;

    while (actual->sig != NULL && contador < posicion - 1) {
        actual = actual->sig;
        contador++;
    }

    if (actual->sig == NULL) {
        cout << "Posición fuera de rango.\n";
    } else {
        NodoL* temp = actual->sig;
        actual->sig = actual->sig->sig;
        delete temp;
        cout << "Nodo en posición " << posicion << " eliminado.\n";
    }
}

// ------------------- MAIN -------------------

int main() {
    NodoL* inicio = NULL;
    NodoL* fin = NULL;
    int opcion;

    do {
        cout << "\n=== MENU ===\n";
        cout << "1. Crear lista\n";
        cout << "2. Mostrar lista\n";
        cout << "3. Mostrar perdedores\n";
        cout << "4. Insertar nodo al inicio\n";
        cout << "5. Insertar nodo después de un nombre\n";
        cout << "6. Insertar nodo después de una posición\n";
        cout << "7. Eliminar nodo por nombre\n";
        cout << "8. Eliminar nodo por posición\n";
        cout << "9. Salir\n";
        cout << "Opción: ";
        cin >> opcion;

        if (opcion == 1) crearLista(inicio, fin);
        if (opcion == 2) mostrarLista(inicio);
        if (opcion == 3) mostrarPerdedores(inicio);
        if (opcion == 4) insertarInicio(inicio);
        if (opcion == 5) insertarPorNombre(inicio);
        if (opcion == 6) insertarPorPosicion(inicio);
        if (opcion == 7) eliminarPorNombre(inicio);
        if (opcion == 8) eliminarPorPosicion(inicio);
        if (opcion == 9) cout << "Saliendo del programa...\n";

    } while (opcion != 9);

    return 0;
}
