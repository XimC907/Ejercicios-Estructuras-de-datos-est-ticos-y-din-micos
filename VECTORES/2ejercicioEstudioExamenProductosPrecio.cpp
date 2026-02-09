#include<iostream>
using namespace std;

int main(){
    const int N = 8;
    string productos[N], auxPro;
    float precios[N], auxPre, suma=0, prom=0;
    int i, j;
    

    for(i=0; i<N; i++){
        cout<<"Producto "<<i<<": ";
        cin>>productos[i];
        cout<<"Precio del producto "<<productos[i]<<": ";
        cin>>precios[i];
    }

    cout<<"\nProductos con sus precios: \n";
    for(i=0; i<N; i++){
        cout<<productos[i]<<": "<<precios[i]<<"\n";
        suma += precios[i];
    }

    string buscarPro;
    cout<<"\nIngrese el nombre del producto que desea buscar: ";
    cin>>buscarPro;

    bool encontrar = false;
    for(i=0; i<N; i++){
        if(productos[i] == buscarPro){
            encontrar = true;
            cout<<"Producto "<<buscarPro<<" ya existe en la posicion "<<i<<" y cuesta "<<precios[i];
        }
    }

    if(!encontrar){
        cout<<"El producto no existe";
    }

    cout<<"\n\nProducto mas caro: ";
    for(i=0; i<N; i++){
        for(j=i+1; j<N; j++){
            if(precios[i] < precios[j]){
                auxPre = precios[i];
                precios[i] = precios[j];
                precios[j] = auxPre;

                auxPro = productos[i];
                productos[i] = productos[j];
                productos[j] = auxPro;
            }
        }  
    }
        cout<<productos[0]<<" "<<precios[0]<<"\n";   
        cout<<"Producto mas barato: ";
        cout<<productos[7]<<" "<<precios[7];

    cout<<"\n\nPromedio de los precios: ";
    prom = suma/N; 
    cout<<(float)prom;

    cout<<"\n\nProductos con precio superior al promedio: \n";
    for(i=0; i<N; i++){
        if(precios[i] > prom){
            cout<<productos[i]<<" "<<precios[i]<<"\n";
        }
    }

    cout<<"\nProductos ordenados de mayor a menor precio: \n";
    for(i=0; i<N; i++){
        for(j=i+1; j<N; j++){
            if(precios[i] < precios[j]){
                auxPre = precios[i];
                precios[i] = precios[j];
                precios[j] = auxPre;

                auxPro = productos[i];
                productos[i] = productos[j];
                productos[j] = auxPro;
            }
        }  
    }

    for(i=0; i<N; i++){
        cout<<productos[i]<<" "<<precios[i]<<"\n";
    }


}