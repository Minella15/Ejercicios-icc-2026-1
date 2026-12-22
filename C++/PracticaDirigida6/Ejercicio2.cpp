/*	Escriba un programa que lea 5 números enteros desde teclado y los 
	almacene en un array. Luego, muestre todos los valores ingresados. 	*/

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

