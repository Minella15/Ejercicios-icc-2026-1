// Escriba un programa que lea dos números enteros a y b, y evalúe la expresión: (a+b)^2 - (a-b)^2

#include <iostream>
using namespace std;

int main( )
{
    int a=0, b=0, c=0;
    
	cout << "Ingrese un valor para a: "; 
	cin >> a;
	cout << "Ingrese un valor para b: "; 
	cin >> b;
	
	c = (a+b)*(a+b)-(a-b)*(a-b);

	cout << "\n(a+b)^2 - (a-b)^2 = " << c; 
}
