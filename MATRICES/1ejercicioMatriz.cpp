#include<iostream>
using namespace std;

int main(){
    int arreglo[4][4];
    int n = 0;

    for(int i=0; i<4; i++){
        for(int j = 0; j<4; j++){
            arreglo[i][j] = n;
            n++;
        }
    }

    for(int i=0; i<4; i++){
        for(int j = 0; j<4; j++){
            cout<<arreglo[i][j]<<" ";
        }
        cout<<"\n";
    }
}