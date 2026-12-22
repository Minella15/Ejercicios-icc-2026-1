// Escriba un programa que lea 10 números enteros y calcule la suma total de sus elementos.

#include <iostream>
using namespace std;
int main( )
{
	int vector[10], suma=0, i;
	
	for(i=0; i<10; i++){
		cout << "Digite los valores del vector: ";
		cin >> vector[i];
		suma = suma + vector[i];
	}
	cout << "\nLa suma de los elementos del vector es: " << suma;
}

