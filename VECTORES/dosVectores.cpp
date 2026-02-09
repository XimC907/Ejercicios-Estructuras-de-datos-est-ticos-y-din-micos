#include<iostream>
using namespace std;

int main(){
    const int N = 10;
    string estudiantes[N], auxEstu;
    float notas[N], auxNota;
    int i, j, aprobados=0, reprobados=0;

    for(i=0; i<N; i++){
    cout<<"Ingrese el nombre del alumno "<<i<<": ";
    cin>>estudiantes[i];
    cout<<"Ingrese la nota "<< i<<" para el estudiante "<<i<<": ";
    cin>>notas[i];
    }

    cout<<"\n"<<"Estudiantes con sus notas: "<<"\n";
    for(i=0; i<N; i++){
        cout<<estudiantes[i]<<": "<< notas[i]<<"\n";
        if(notas[i] >=3)aprobados++;
        else reprobados++;
    }
    

    string buscarEst;
    cout<<"\n\nIngrese el estudiante que quiere buscar: ";
    cin>>buscarEst;
    
    bool encontrada = false;
    for(i=0; i<N; i++){
        if(estudiantes[i] == buscarEst){
            encontrada = true;
            cout<<" Esta en la posicion "<<i<<"\n";
        }
    }
    if(!encontrada){
        cout<<"Ese estudiante no existe"<<"\n";
    };

    cout<<"\n"<<"Estudiantes reprobados"<<"\n";
    for(i=0; i<N; i++){
            if(notas[i] < 3.0){
            cout<<estudiantes[i]<<" "<<notas[i]<<"\n";
        }
        
    }

    cout<<"\n"<<"Estudiantes con la misma nota"<<"\n";
    for(i=0; i<N; i++){
        for(j=i+1; j<N; j++){
            if(notas[i] == notas[j]){
                cout<<"Los estudiantes "<<estudiantes[i]<<" y "<<estudiantes[j]<<" tienen la misma nota"<<"\n";
            }
        }
    }

    cout<<"\n"<<"Notas de los estudiantes de menor a mayor"<<"\n";

    for(i=0; i<N; i++){
        for(j=i+1; j<N; j++){
            if(notas[i] > notas[j]){
                auxNota = notas[i];
                notas[i] = notas[j];
                notas[j] = auxNota;

                auxEstu = estudiantes[i];
                estudiantes[i] = estudiantes[j];
                estudiantes[j] = auxEstu;
            }
        }
    }

    for(i=0; i<N; i++){
        cout<<estudiantes[i]<<" "<<notas[i]<<"\n";
    } 

    cout<<"\n"<<"Estudiante con la nota mas baja"<<"\n";
    for(i=0; i<N; i++){
        for(j=i+1; j<N; j++){
            if(notas[i] > notas[j]){
                auxNota = notas[i];
                notas[i] = notas[j];
                notas[j] = auxNota;
            }
        }
    }

    cout<<estudiantes[0]<<" "<<notas[0]<<"\n";

    cout<<"\nCantidad de estudiantes aprobados: "<<aprobados<<"\n";
    cout<<"\nCantidad de estudiantes reprobados: "<<reprobados<<"\n"; 
}