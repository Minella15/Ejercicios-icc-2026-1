// Escriba un programa que lea una matriz de 3x4 y calcule la suma de cada fila.

#include <iostream>
using namespace std;
int main( )
{
	int A[3][4];
	
	cout << "Ingrese los valores de la matriz\n";
	
	for(int i=0; i<3; i++){
		for(int j=0; j<4; j++){
			cout << "a" << i+1 << j+1 << " = ";
			cin >> A[i][j];
		}
	}
	for(int i=0; i<3; i++){
		int suma=0;
		for(int j=0; j<4; j++){
			suma = suma + A[i][j];
		}
		cout << "\nLa suma de la fila " << i+1 << " es " << suma;
	}
}

