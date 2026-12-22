/*  Escriba un programa que lea una matriz de 3x3 y cuente 
	cuántos elementos son pares y cuántos son impares. 		*/

#include <iostream>
using namespace std;
int main( )
{
	int A[3][3], par=0, impar=0, cero=0;
	
	cout << "Ingrese los valores de la matriz\n";
	
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			cout << "a" << i+1 << j+1 << " = ";
			cin >> A[i][j];
		}
	}
	for(int i=0; i<3; i++){
		for(int j=0; j<3; j++){
			if(A[i][j]!=0){
				if(A[i][j]%2==0){
					par = par + 1;
				}else{
					impar = impar + 1;
				}
			}
		}
	}
	cout << "\nHay " << par << " elementos pares.";
	cout << "\nHay " << impar << " elementos impares.";
}

