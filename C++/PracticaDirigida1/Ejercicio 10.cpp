/*	Escriba un programa que declare dos variables reales, les asigne valores y muestre en pantalla:
		la suma,
		la resta,
		el producto. 	*/

#include <iostream>
using namespace std;
int main( )
{
	float a = 0, b = 0, s = 0, r = 0, m = 0;
    
	cout << "Digite un valor para a: "; 
	cin >> a;
	cout << "Digite un valor para b: "; 
	cin >> b;
	
	s = a + b;
	r = a - b;
	m = a * b;
	
	cout << "\n" << a << " + " << b << " = " << s << "\n"; //el \n sirve para dar salto de linea
	cout << a << " - " << b << " = " << r << "\n";
	cout << a << " x " << b << " = " << m;
}

