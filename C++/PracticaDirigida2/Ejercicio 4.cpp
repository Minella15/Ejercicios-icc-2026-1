//	Escriba un programa que lea tres números reales y calcule su promedio aritmético.

#include <iostream>
using namespace std;
int main( )
{
	float a = 0, b = 0, c = 0, p = 0;
     
	cout << "Digite un valor para a: "; 
	cin >> a;
	cout << "Digite un valor para b: "; 
	cin >> b;
	cout << "Digite un valor para c: ";
	cin >> c;
	
	p = (a + b + c) / 3;
		
	cout << "\nEl promedio aritmetico es: " << p; 
}

