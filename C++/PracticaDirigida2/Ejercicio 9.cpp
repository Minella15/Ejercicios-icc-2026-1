//	Escriba un programa que lea un número entero de dos cifras y muestre por separado la cifra de las decenas y la cifra de las unidades.

#include <iostream>
using namespace std;
int main( )
{
	int n = 0, d = 0, u = 0;
	
	cout << "Escriba un numero: "; 
	cin >> n;
	
	d = n / 10;
	u = n % 10;
		
	cout << "\nDecena: " << d;
	cout << "\nUnidad: " << u;
}

