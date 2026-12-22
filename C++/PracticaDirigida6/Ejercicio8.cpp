// Escriba un programa que lea 6 números enteros y determine cuál es el mayor elemento del array.

#include <iostream>
using namespace std;
int main( )
{
	int num[6], i, mayor=0;
	
	for(i=0; i<6; i++){
		cout << "Digite los valores del vector: ";
		cin >> num[i];
	}
	mayor = num[0];
	for(i=0; i<6; i++){
		if(mayor < num[i]){
			mayor = num[i];
		}
	}
	cout << "\nEl mayor numero es " << mayor;
}

