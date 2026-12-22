/*  Escriba un programa que lea una matriz cuadrada de 3x3 y 
	calcule la suma de los elementos de la diagonal secundaria. 	*/

#include <iostream>
using namespace std;
int main( )
{
	int A[3][3], suma=0;
	
	cout << "Ingrese los valores de la matriz\n";
	
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout << "a" << i+1 << j+1 << " = ";
			cin >> A[i][j];
		}
	}
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			if(i+j == 2){
				suma = suma + A[i][j];
			}
		}
	}
	cout << "\nLa suma de la diagonal secundaria es " << suma;
}

