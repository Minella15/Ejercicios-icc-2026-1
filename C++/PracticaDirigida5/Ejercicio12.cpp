/*	Escriba un programa que lea números enteros hasta que el usuario ingrese 0. Al finalizar, muestre
	cuántos números positivos y cuántos números negativos se ingresaron.								*/

#include <iostream>
using namespace std;
int main( )
{
	int n=0, numP=0, numN=0;
	float prom=0;
	
	do{
		cout << "Digite un numero: ";
		cin >> n;
		if(n < 0){
			numN = numN + 1;
		}else{
			if(n > 0){
				numP = numP + 1;
			}
		}
	}while(n != 0);
	
	cout << "\nHa ingresado " << numP << " numeros positivos y "<< numN << " numeros negativos.";
}

