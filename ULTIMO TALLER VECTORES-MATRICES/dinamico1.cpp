#include <iostream>
using namespace std;

int main() {
    int n, k=0, l=0, sumA = 0, sumB = 0;
    cout << "Ingrese por favor el tamano de los arreglos A y B (1 a 100): ";
    cin >> n;

    //Condición que no admite menos de 1 posición ni más de 100
    if (n < 1 || n > 100) {
        cout << "Tamano invalido.\n";
        return 0;
    }

    //Creamos los arreglos dinámicos para que almacenen n elementos (lo define el usuario)
    int* A = new int[n];
    int* B = new int[n];
    int* C = new int[n];
    int* D = new int[n];

    //Llenamos los arreglos
    for (int i = 0; i < n; i++) {
        cout << "A[" << i << "] = ";
        cin >> A[i];
    }

    for(int i=0; i < n; i++){
        sumA += A[i];
    }

    for (int i = 0; i < n; i++) {
        cout << "B[" << i << "] = ";
        cin >> B[i];
    }

    for(int i=0; i < n; i++){
        sumB += B[i];
    }

    for(int i = 0; i < n; i++){
        bool encontrado = false;
        for(int j = 0; j < n ; j++){
            if(A[i] == B[j]){
                C[k] = A[i];
                k += 1;
                encontrado = true;
                break;
            }
        }
        if (!encontrado) { //si no se encontró en B
            D[l] = A[i];
            l += 1;
        }
    }

    // Mostramos los arreglos
    cout << "\nArreglo A: ";
    for (int i = 0; i < n; i++) cout << A[i] << " ";

    cout << "\nArreglo B: ";
    for (int i = 0; i < n; i++) cout << B[i] << " ";

    cout << "\nArreglo C: ";
    for (int i = 0; i < k; i++) cout << C[i] << " ";

    cout << "\nArreglo D: ";
    for (int i = 0; i < l; i++) cout << D[i] << " ";

    cout<<"\nSuma total del vector A: ";
    cout<<sumA<<" ";
    cout<<"\nSuma total del vector B: ";
    cout<<sumB<<" ";
    
    //Liberamos la memoria del pc que estaba ocupada con los datos de los vectores
    delete[] A;
    delete[] B;
    delete[] C;
    delete[] D;
}
