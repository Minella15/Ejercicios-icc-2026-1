// Escriba un programa que lea una matriz de 4x3 y calcule la suma de cada columna.

#include <iostream>
using namespace std;
int main( )
{
	int A[4][3];
	
	cout << "Ingrese los valores de la matriz\n";
	
	for(int i=0; i<4; i++){
		for(int j=0; j<3; j++){
			cout << "a" << i+1 << j+1 << " = ";
			cin >> A[i][j];
		}
	}
	for(int j=0; j<3; j++){
		int suma=0;
		for(int i=0; i<4; i++){
			suma = suma + A[i][j];
			
		}
		cout << "\nLa suma de la columna " << j+1 << " es " << suma;
	}
}

