// Escriba un programa que lea tres números enteros y calcule el valor de la siguiente expresión: (a+b+c)/3
// Luego muestre también el producto de los tres números.

#include <iostream>
using namespace std;

int main( )
{
    int a=0, b=0, c=0, m=0;
	float p=0;
    
	cout << "Ingrese un valor para a: "; 
	cin >> a;
	cout << "Ingrese un valor para b: "; 
	cin >> b;
	cout << "Ingrese un valor para c: "; 
	cin >> c;
	
	p = (a + b + c) * 1.0 / 3.0;
	m = a * b * c;

	cout << "\n(a + b + c) / 3 = " << p; 
	cout << "\na x b x c = " << m; 
}
