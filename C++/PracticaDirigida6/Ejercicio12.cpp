// Escriba un programa que lea 5 números enteros y calcule la suma de los elementos ubicados en posiciones impares del array.

#include <iostream>
using namespace std;
int main( )
{
	int num[5], i, suma=0;
	
	for(i=0; i<5; i++){
		cout << "Digite los valores del vector: ";
		cin >> num[i];
		if(i % 2 != 0){
        	suma = suma + num[i];
		}
	}
    cout << "\nLa suma de los elementos ubicados en posiciones impares del array es " << suma;
}

