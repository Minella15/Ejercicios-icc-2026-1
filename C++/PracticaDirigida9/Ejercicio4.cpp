// Escriba un programa que lea una matriz de 3x3 y determine el mayor elemento almacenado.

#include <iostream>
using namespace std;
int main( )
{
	int A[3][3];
	
	cout << "Ingrese los valores de la matriz\n";
	
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout << "a" << i+1 << j+1 << " = ";
			cin >> A[i][j];
		}
	}
	int mayor=A[0][0];
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			if(A[i][j] > mayor){
				mayor = A[i][j];
			}
		}
	}
	cout << "\n" << mayor << " es el mayor elemento de la matriz";
}

