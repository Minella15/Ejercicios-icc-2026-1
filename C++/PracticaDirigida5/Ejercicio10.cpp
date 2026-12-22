// Escriba un programa que lea un número entero positivo n y muestre todos los números impares desde 1 hasta n.

#include <iostream>
using namespace std;
int main( )
{
	int n=0, i, impar=0;
	
	cout << "Ingrese un numero: ";
	cin  >> n;
	
	if(n >= 0){
		for(i = 1; i <= n; i = i + 2){
			cout << "\n" << i;
		}
	}else{
		cout << "\nError. Numero no valido.";
	}
	
}

