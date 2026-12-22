//	Escriba un programa que lea el radio de un círculo y calcule su área y su perímetro. Considere el valor de pi=3.1416.

#include <iostream>
using namespace std;
int main( )
{
	float r = 0, a = 0, p = 0, pi = 3.1416;
	
	cout << "Digite el redio del circulo: "; 
	cin >> r;
	
	a = pi * r * r;
	p = 2 * pi * r;
		
	cout << "\nEl area es: " << a; 
	cout << "\nEl perimetro es: " << p;
}

