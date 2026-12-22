//	Escriba un programa que lea dos números enteros ingresados por el usuario y muestre su suma.

#include <iostream>
using namespace std;
int main( )
{
	int a = 0, b = 0, s = 0;
    
	cout << "Digite un valor para a: "; 
	cin >> a;
	cout << "Digite un valor para b: "; 
	cin >> b;
	
	s = a + b;
	
	cout << "\n" << a << " + " << b << " = " << s << "\n"; //el \n sirve para dar salto de linea
}

