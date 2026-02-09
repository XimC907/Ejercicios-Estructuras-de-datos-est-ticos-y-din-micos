#include <iostream>
using namespace std;

//! low y high delimitan el subarreglo que estamos ordenando
//! i sigue la posición donde va lo menor o igual al pivote
//! j recorre los elementos comparando con el pivote
//! pi es la posición definitiva del pivote después de la partición

// Función para intercambiar dos elementos
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Función de partición (elige un pivote y ordena alrededor de él)
int partition(int arr[], int low, int high) {
    int pivot = arr[high]; // Tomamos el último elemento como pivote
    int i = (low - 1); //i marcará la última posición de los <= pivote

    for (int j = low; j < high; j++) { //Recorre con j desde low hasta high -1
        if (arr[j] <= pivot) {  
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return (i + 1);
}

// QuickSort recursivo
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high); //pi es la posición final del pivote despuésde colocar todo a su alrededor

        // Ordenar recursivamente las dos mitades
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main() {
    const int N = 10;
    int numeros[N];

    cout << "Ingrese " << N << " numeros:" << endl;
    for (int i = 0; i < N; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> numeros[i];
    }

    // Ordenar usando QuickSort
    quickSort(numeros, 0, N - 1);

    // Mostrar resultado
    cout << "\nArreglo ordenado: ";
    for (int i = 0; i < N; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;

    return 0;
}
