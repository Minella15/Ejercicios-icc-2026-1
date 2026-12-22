/*	Escriba un programa que lea la base y la altura de un rectángulo, y calcule:
		el área,	
		el perímetro. 	*/

#include <iostream>
using namespace std;

int main( )
{
	float a = 0, b = 0, area = 0, perimetro = 0;
     
	cout << "Datos del rectangulo\n";
	cout << "Base: "; 
	cin >> a;
	cout << "Altura: "; 
	cin >> b;
	
	area = a * b;
	perimetro = 2 * a + 2 * b;
		
	cout << "\nEl area es: " << area; 
	cout << "\nEl perimetro es: " << perimetro;
}
