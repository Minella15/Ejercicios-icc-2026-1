//	Escriba un programa que lea una cantidad de dinero en soles y calcule cuántos billetes de 100, 50 y 20 se pueden obtener, considerando solo división entera y residuo.

#include <iostream>
using namespace std;
int main( )
{
	int n = 0, cien = 0, c = 0, v;
	
	cout << "Escriba una cantidad de dinero: "; 
	cin >> n;
	
	cien = n / 100;
	c = (n % 100)/50;
	v = (n % 100)%50/20;
		
	cout << "\nCantidad de billetes de 100: " << cien;
	cout << "\nCantidad de billetes de 50: " << c;
	cout << "\nCantidad de billetes de 20: " << v;
}

