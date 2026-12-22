// Escriba un programa que declare un array de 5 números enteros, asigne valores manualmente y los muestre en pantalla.

#include <iostream>
using namespace std;
int main( )
{
	int vector[5], i;
	
	for(i = 0; i < 5; i++){
		cout << "Escriba los valores del vector: "; 
		cin >> vector[i];
	}
	cout << "\nLos valores del vector son: ";
    for(i = 0; i < 5; i++) {
        cout << vector[i] << " ";
    }
}

