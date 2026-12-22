//	Escriba un programa que lea un número entero e imprima su cuadrado y su cubo.

#include <iostream>
using namespace std;
int main( )
{
	int a = 0, p2 = 0, p3 = 0;
    
	cout << "Digite un valor para a: "; 
	cin >> a;
	
	p2 = a * a;
	p3 = a * a * a;
	
	cout << "\n" << a << " al cuadrado es " << p2 << "\n"; //el \n sirve para dar salto de linea
	cout << a << " al cubo es " << p3;
}

