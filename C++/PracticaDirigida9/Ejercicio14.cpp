// Escriba un programa que lea dos matrices de 2x2 y calcule su producto matricial.

#include <iostream>
using namespace std;
int main( )
{
	int A[2][2], B[2][2];
	
	cout << "Ingrese los valores de la matriz A\n";	
	for(int i=0; i<2; i++){
		for(int j=0; j<2; j++){
			cout << "a" << i+1 << j+1 << " = ";
			cin >> A[i][j];
		}
	}
	cout << "\nIngrese los valores de la matriz B\n";
	for(int i=0; i<2; i++){
		for(int j=0; j<2; j++){
			cout << "a" << i+1 << j+1 << " = ";
			cin >> B[i][j];
		}
	}
	cout << "\nEl producto de las matrices es:\n";
	for(int i=0; i<2; i++){
		for(int j=0; j<2; j++){
			cout << A[i][j] * B[i][j]  << " ";
		}
		cout << endl;
	}
}

