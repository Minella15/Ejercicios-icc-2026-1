// Escriba un programa que lea 7 números enteros y muestre únicamente los valores mayores que 50.

#include <iostream>
using namespace std;
int main( )
{
	int num[7], i;
	
	for(i=0; i<7; i++){
		cout << "Digite los valores del vector: ";
		cin >> num[i];
	}
	for(i=0; i<7; i++){
		if(num[i] > 50){
			cout << num[i] << " ";
		}
	}
}

