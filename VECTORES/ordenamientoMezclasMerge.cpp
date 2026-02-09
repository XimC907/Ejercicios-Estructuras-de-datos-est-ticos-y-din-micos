#include <iostream>
using namespace std;

// Función para mezclar dos mitades ordenadas
void merge(int arr[], int left, int mid, int right) {
    int n1 = mid - left + 1;  // tamaño de la primera mitad
    int n2 = right - mid;     // tamaño de la segunda mitad

    // Arreglos temporales
    int L[n1], R[n2];

    // Copiar datos a los arreglos temporales
    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // Mezclar los dos arreglos temporales
    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copiar los elementos restantes de L[]
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copiar los elementos restantes de R[]
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// Función Merge Sort (recursiva)
void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        // Ordenar primera mitad
        mergeSort(arr, left, mid);
        // Ordenar segunda mitad
        mergeSort(arr, mid + 1, right);
        // Mezclar las dos mitades ordenadas
        merge(arr, left, mid, right);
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

    // Ordenar usando Merge Sort
    mergeSort(numeros, 0, N - 1);

    // Mostrar resultado
    cout << "\nArreglo ordenado: ";
    for (int i = 0; i < N; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;

    return 0;
}
