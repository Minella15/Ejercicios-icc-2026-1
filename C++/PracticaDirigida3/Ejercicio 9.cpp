// Escriba un programa que lea dos números enteros y un operador aritmético (+, -, *, /) y realice la operación solicitada utilizando switch.

#include <iostream>
using namespace std;
int main( )
{
	int a=0, b=0;
	float c=0;
	char oa=' ';
    
	cout << "Digite un valor para a: ";
	cin >> a;
	cout << "Digite un valor para b: ";
	cin >> b;
	cout << "Digite un operador aritmético (+, -, *, /): ";
	cin >> oa;
	
	switch(oa){
		case ('+') : 
					c = a + b;
					cout << "\nEl resultado es " << c;
					break;
		case ('-') : 
					c = a - b;
					cout << "\nEl resultado es " << c;
					break;
		case ('*') : 
					c = a * b;
					cout << "\nEl resultado es " << c;
					break;
		case ('/') : 
					c = (a * 0.1) / (b * 0.1);
					cout << "\nEl resultado es " << c;
					break;
	}
}

