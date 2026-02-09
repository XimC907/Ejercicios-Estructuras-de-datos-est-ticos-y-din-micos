#include<iostream>
using namespace std;

int main(){
    int matriz1[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};
    int matriz2[3][3] = {{10,11,12}, {13,14,15}, {16,17,18}};
    int i, j, product;

    cout<<"Matriz 1:\n";
    for(i=0; i<3; i++){
        for(j = 0; j<3; j++){
            cout<<matriz1[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"\nMatriz 2:\n";
    for(i=0; i<3; i++){
        for(j = 0; j<3; j++){
            cout<<matriz2[i][j]<<" ";
        }
        cout<<endl;
    }

    cout<<"\nProducto de las dos matrices: ";
    cout<<"\nMatriz 2:\n";
    for(int i=0; i<3; i++){
        for(int j = 0; j<3; j++){
            product = matriz1[i][j] * matriz2[j][i];
        }
        cout<<endl;
    }

    
}