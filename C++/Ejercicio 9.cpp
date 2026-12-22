//	Escriba un programa que declare dos variables enteras, les asigne valores y muestre en pantalla la suma de ambas

#include <iostream>

using namespace std;

int main( )
{
    int a = 0, b = 0, c = 0;
    
	cout << "Digite un valor para a: "; 
	cin >> a;
	cout << "Digite un valor para b: "; 
	cin >> b;
	
	c = a + b;
	
	cout << "\n" << a << " + " << b << " = " << c; //el \n sirve para dar salto de linea
}

