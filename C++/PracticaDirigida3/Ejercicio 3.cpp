// Escriba un programa que lea un número entero y determine si es par o impar.

#include <iostream>
using namespace std;
int main( )
{
	int n=0;
    
	cout << "Ingrese un numero: ";
	cin >> n;
	
	if(n % 2 == 0 ){
		cout << "\nEl numero es par";
	}else{
		cout << "\nEl numero es impar";
	}
}

