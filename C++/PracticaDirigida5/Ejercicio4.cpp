// Escriba un programa que lea un número entero positivo n y calcule la suma de los primeros n números naturales.

#include <iostream>
using namespace std;
int main( )
{
	int i, n, suma=0;
    
    cout << "Escriba un numero: ";
    cin >> n;
    
	for(i = 1; i <= n; i++){
		suma = suma + i;
	}
	cout << "\n"<<suma;
}

