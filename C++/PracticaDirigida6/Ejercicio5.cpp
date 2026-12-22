// Escriba un programa que lea 10 números enteros y determine cuántos son pares.

#include <iostream>
using namespace std;
int main( )
{
	int num[10], i, par=0;
	
	for(i=0; i<10; i++){
		cout << "Digite los valores del vector: ";
		cin >> num[i];
		if(num[i] % 2 == 0){
			par = par + 1;
		}
	}
	cout << "\nHay " << par << " numeros pares.";
}

