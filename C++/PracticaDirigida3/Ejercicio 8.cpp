// Escriba un programa que lea un número entero y determine si pertenece al intervalo cerrado de 10 a 50.

#include <iostream>
using namespace std;
int main( )
{
	int n=0;
    
	cout << "Digite un numero: ";
	cin >> n;
	
	if (n >= 10  && n <= 50) {
        cout << "\nPertenece al intervalo ";
    }else {
    	cout << "\nNo pertenece al intervalo";
	}
}

