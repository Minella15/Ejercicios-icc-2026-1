/*	Escriba un programa que lea 10 números enteros y solicite un número a buscar. 
	El programa debe indicar si el número se encuentra o no en el array.			*/

#include <iostream>
using namespace std;
int main( )
{
	int num[10], i, n=0, x=0;
	
	for(i=0; i<10; i++){
		cout << "Digite los valores del vector: ";
		cin >> num[i];
	}
	
	cout << "\nIngrese un numero para buscarlo en el vector: ";
	cin >> n;
	
	for(i=0; i<10; i++){
		if(num[i] == n){
            x = x + 1;
        }
	}
	
	if(x > 0){
		cout << "\nEl numero ingresado se encuentra en el vector";
	}else{
		cout << "\nEl numero ingresado NO se encuentra en el vector";
	}
}


