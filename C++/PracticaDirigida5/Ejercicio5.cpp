// Escriba un programa que lea un número entero positivo n y calcule el producto de los primeros n números naturales.

#include <iostream>
using namespace std;
int main( )
{
	int i, n, producto=1;
    
    cout << "Escriba un numero: ";
    cin >> n;
    
	for(i = 1; i <= n; i++){
		producto = producto * i;
	}
	cout << "\n"<<producto;
}

