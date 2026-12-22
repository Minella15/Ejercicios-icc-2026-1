//	Escriba un programa que lea la temperatura en grados Celsius y la convierta a grados Fahrenheit

#include <iostream>
using namespace std;
int main( )
{
	float c = 0, f = 0;
	
	cout << "Digite la temperatura el grados Celsius: "; 
	cin >> c;
	
	f = (9 * c / 5) + 32;
		
	cout << "\nLa conversion a grados Fahrenheit es: " << f;
}

