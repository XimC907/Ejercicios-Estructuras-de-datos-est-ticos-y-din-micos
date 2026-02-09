#include<iostream>
using namespace std;

int main(){
    const int N = 5;
    string estudiantes[N], estudiantesOrdenAsc[N], auxEst;
    float notas[N], notasOrdenAsc[N], auxNota;
    int i, j;

    for(i=0; i<N; i++){
        cout<<"Nombre estudiante "<<i<<": ";
        cin>>estudiantes[i];
        cout<<"Nota del estudiante "<<estudiantes[i]<<": ";
        cin>>notas[i];
    }

    cout<<"\nEstudiantes con sus notas: "<<"\n";
    for(i=0; i<N; i++){
        cout<<estudiantes[i]<<" "<<notas[i]<<"\n";
    }

    cout<<"\nEstudiantes con notas de menor a mayor: \n";
    for(i=0; i<N; i++){
        for(j=i+1; j<N; j++){
            if(notas[i] > notas[j]){
                auxNota = notas[i];
                notas[i] = notas[j];
                notas[j] = auxNota;

                auxEst = estudiantes[i];
                estudiantes[i] = estudiantes[j];
                estudiantes[j] = auxEst; 
            }
        }
    }

    for(i=0; i<N; i++){
        notasOrdenAsc[i] = notas[i];
        estudiantesOrdenAsc[i] = estudiantes[i];
    }

    for(i=0; i<N; i++){
        cout<<estudiantesOrdenAsc[i]<<" "<<notasOrdenAsc[i]<<"\n";
    }

}