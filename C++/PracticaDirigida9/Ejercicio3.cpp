// Escriba un programa que lea una matriz de 4x4 y calcule la suma de todos sus elementos.

#include <iostream>
using namespace std;
int main( )
{
	int A[4][4], suma=0;
	
	cout << "Ingrese los valores de la matriz\n";
	
	for(int i=0; i<4; i++){
		for(int j=0; j<4; j++){
			cout << "a" << i+1 << j+1 << " = ";
			cin >> A[i][j];
		}
	}
	for(int i=0; i<4; i++){
		for(int j=0; j<4; j++){
			suma = suma + A[i][j];
		}
	}
	cout << "\nLa suma de sus elementos es: " << suma;
}

