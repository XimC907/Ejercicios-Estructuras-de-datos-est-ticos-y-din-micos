#include <iostream>
using namespace std;
int main(int argc, char** argv) {
	int Notaalumno1, Notaalumno2, Notaalumno3;
	int *a, *b, *c;
	cout<<"Nota Primer alumno: ";cin>>Notaalumno1;
	cout<<"Nota Segundo alumno: ";cin>>Notaalumno2;
	cout<<"Nota Terer alumno: ";cin>>Notaalumno3;
	cout<<("===========================")<<endl;
	cout<<"Direccion donde esta la nota del primer alumno   :"<<&Notaalumno1<<"\n";
	cout<<"Direccion donde esta la nota del segundo alumno  :"<<&Notaalumno2<<"\n";
	cout<<"Direccion donde esta la nota del tercer alumno   :"<<&Notaalumno3<<"\n\n";
	cout<<("===========================")<<endl;
	
	cout<<"Los apuntadores *a, *b, *c tienen ahora las mismas direcciones \n";
	cout<<("===========================")<<endl;
	
	a = &Notaalumno1;
	b = &Notaalumno2;
	c = &Notaalumno3;
	
	cout<<"*a ===> "<<a<<"   "<<"  *b ===> "<<b<<"  *c ===> "<<c;
	cout<<endl;
	
	cout<<("===========================")<<endl;
		
	a = b;
	
	cout<<a<<"  "<<b<<endl;
	cout<<*a;
	
	
	system("pause");

	
	return 0;
}



