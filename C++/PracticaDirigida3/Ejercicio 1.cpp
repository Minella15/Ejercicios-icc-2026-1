// Escriba un programa que lea un número entero y determine si es positivo, negativo o cero.

#include <iostream>
using namespace std;
int main( )
{
	int n=0;
    
	cout << "Ingrese un numero: ";
	cin >> n;
	
	if(n != 0){
		if(n < 0){
			cout << "\nEL numero es negativo";
		}else{
			cout << "\nEL numero es positivo";
		}
	}else{
		cout << "\nEL numero es 0"; 
	}
}

