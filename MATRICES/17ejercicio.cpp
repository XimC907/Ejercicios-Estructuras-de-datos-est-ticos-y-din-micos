#include <iostream>
#include <conio.h>
#include <stdlib.h>
#include <stdio.h>
#include <windows.h>

using namespace std;

void gotoxy(int x, int y){
HANDLE hcon;
hcon = GetStdHandle(STD_OUTPUT_HANDLE);
COORD dwPos;
dwPos.X = x;
dwPos.Y = y;
SetConsoleCursorPosition(hcon,dwPos);
}

//Declaración de variables globales y funciones
//Funciones

void MostrarMatrices();
void CreaVector();
void MostrarVector();
void CreaMatriz_1();
void CreaMatriz_2();
void Intercambio();//Filas de la primera matriz pasan a ser columnas de la segunda matriz y las columnas de la segunda seran las filas de la primera
void Menu();
//Variables
int i,j,nro=1, matriz_1[4][4],matriz_2[4][4],Vector[32],r, x,y,k;
char a;

int main(int argc, char** argv) {
	system("cls");
	Menu();
return (0);
}

void Menu(){
	int op;
	gotoxy(34,1);cout<<"JUGANDO CON MATRICES Y ARREGLOS";
	gotoxy(34,3);cout<<"1. CREAR PRIMERA MATRIZ";
	gotoxy(34,4);cout<<"2. CREAR SEGUNDA MATRIZ";
	gotoxy(34,5);cout<<"3. MOSTRAR MATRICES CREADAS";
	gotoxy(34,6);cout<<"4. LLEVAR LAS MATRICES AL VECTOR";
	gotoxy(34,7);cout<<"5. MOSTRAR EL VECTOR";
	gotoxy(34,8);cout<<"6. INTERCAMBIO DE MATRICES";
	gotoxy(34,10);cout<<"7. Salir ......";
    gotoxy(34,12);cout<<"Que quiere hacer:   ";
	gotoxy(55,12);cin>>op;	
    
		if (op == 1){
			CreaMatriz_1();
			}
		if (op == 2){
			CreaMatriz_2();
			}
		if (op == 3){
			MostrarMatrices();
			Menu();
			}
		if (op == 4){
			CreaVector();
			}
		if (op == 5){
			MostrarVector();
			}
		if (op == 6){
			Intercambio();
			}
		if (op == 7){
			system("cls");
			gotoxy(34,20);cout<<"Saliendo del programa        ";
			exit(0);
			}
		if (op<0 || op>7){
			gotoxy(34,20);cout<<"Opcion invalida, intentelo de nuevo. ";system("pause");
			Menu();
		}
}

void CreaMatriz_1(){
	nro=1;
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			matriz_1[i][j]=nro;
			nro=nro+1;
		}
	}
	gotoxy(34,23);cout<<"Matriz UNO creada          ";
	system ("pause");
	system("cls");
	Menu();
} 

void CreaMatriz_2(){
	nro=17;
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			matriz_2[i][j]=nro;
			nro=nro+1;
		}
	}
	gotoxy(34,23);cout<<"Matriz DOS creada       ";
	system ("pause");
	system("cls");
	Menu();
}

void MostrarMatrices()
	{
	x=20; y=15; k=32; 
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			if(matriz_1[i][j]<10){
				gotoxy(x,y);cout<<"|";
				//gotoxy(x+1,y);
				cout<<matriz_1[i][j];
				//gotoxy(x+5,y);cout<<("|");
				x=x+3;
			}
			else
			{
				gotoxy(x,y);cout<<"|";
				gotoxy(x+1,y);cout<<matriz_1[i][j];
				x=x+3;
				}
		}
		gotoxy(k,y);cout<<"|";
		x=20;
		y=y+1;
	}
	x=40; y=15; 
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			gotoxy(x,y);cout<<"|";
			cout<<matriz_2[i][j]<<"|";
			x=x+3;
				}
		x=40;
		y=y+1;
		}
}

void CreaVector()
	{
	k=0;r=16;
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			Vector[k] = matriz_1[i][j];
			Vector[r] = matriz_2[i][j];
			k=k+1;
			r=r+1;
			}
		}
		gotoxy(34,23);cout<<"Vector creado         ";
		system("pause");

	Menu();
}	

void MostrarVector(){
	k=55;
	gotoxy(20,20);
	for(j=0;j<32;j++){
		cout<<"|"<<Vector[j];
		//k=k+3;
	}
	Menu();
}

void Intercambio(){
	r=0;
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			matriz_2[j][i]=Vector[r];
			r=r+1;
		}
	}
	
	for(i=0;i<4;i++){
		for(j=0;j<4;j++){
			matriz_1[i][j]=Vector[r];
			r=r+1;
		}
	}

	gotoxy(34,23);cout<<"Se intercambairon las matrices       ";
	system ("pause");
	system("cls");
	MostrarMatrices();
	Menu();
}
