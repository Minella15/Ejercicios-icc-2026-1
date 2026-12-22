//	Escriba un programa que lea dos números reales y calcule su suma, resta, multiplicación y división.

#include <iostream>
using namespace std;
int main( )
{
	float a = 0, b = 0, s = 0, r = 0, p = 0, d = 0;
     
	cout << "Digite un valor para a: "; 
	cin >> a;
	cout << "Digite un valor para b: "; 
	cin >> b;
	
	s = a + b;
	r = a - b;
	p = a * b;
	d = a / b;
		
	cout << "\nResultados:\n"; //el \n sirve para dar salto de linea
	cout << a << " + " << b << " = " << s << "\n"; 
	cout << a << " - " << b << " = " << r << "\n"; 
	cout << a << " x " << b << " = " << p << "\n"; 
	cout << a << " / " << b << " = " << d << "\n";
}

