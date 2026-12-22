// Escriba un programa que lea 6 números enteros y determine cuál es el menor elemento del array.

#include <iostream>
using namespace std;
int main( )
{
	int num[6], i, menor=0;
	
	for(i=0; i<6; i++){
		cout << "Digite los valores del vector: ";
		cin >> num[i];
	}
	menor = num[0];
	for(i=0; i<6; i++){
		if(menor > num[i]){
			menor = num[i];
		}
	}
	cout << "\nEl menor numero es " << menor;
}

