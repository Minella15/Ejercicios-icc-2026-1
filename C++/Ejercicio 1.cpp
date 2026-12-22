//	Escriba un programa que declare variables de tipo int, double, char, bool y string, les asigne valores y luego las muestre en pantalla

#include <iostream>
#include <string>
using namespace std;
int main( )
{
	int a = 0;
	double b = 0.0;
	char x = ' ';
	bool v = false;
	string n;
    
	cout << "Digite un numero entero: "; 
	cin >> a;
	cout << "Digite un numero real: "; 
	cin >> b;
	cout << "Digite un caracter: "; 
	cin >> x;
	cout << "Digite un valor logico (1 para cierto, 0 para falso): "; 
	cin >> v;
	cin.ignore(); 
	cout << "Digite una palabra: "; 
	getline(cin, n);

		
	cout << "\nUsted brindó los siguientes datos:\n";
	cout << a << "\n"; //el \n sirve para dar salto de linea
	cout << b << "\n";
	cout << x << "\n";
	if (v == 1) {
    	cout << "verdadero";
	} else {
    cout << "falso";
	}
	cout << "\n" << n;
}

