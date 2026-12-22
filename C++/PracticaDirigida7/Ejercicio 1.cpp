/*	Escriba un programa que cree un vector dinámico de enteros, inserte 
	cinco valores usando push_back() y luego los muestre en pantalla. 	*/

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	numeros.push_back(1);
	numeros.push_back(2);
	numeros.push_back(3);
	numeros.push_back(4);
	numeros.push_back(5);
	
	for(int i=0; i < 5; i++){
		cout << "\n" << numeros[i];
	}
}

