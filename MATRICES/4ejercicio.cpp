#include<iostream>
using namespace std;

int main(){
   int numeros[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};

   cout<<"Matriz normal:\n";
   for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
        cout<<numeros[i][j]<<" ";
    }
    cout<<endl;
   }

   cout<<"\nMatriz traspuesta:\n";
   for(int i=0; i<3; i++){
    for(int j=0; j<3; j++){
        cout<<numeros[j][i]<<" ";
    }
    cout<<endl;
   }

   
}