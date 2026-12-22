// Escriba un programa que lea la edad de una persona en años y calcule aproximadamente cuántos meses y cuántos días ha vivido.

#include <iostream>
#include <string>
using namespace std;

int main( )
{
    int edad=0, m=0, d=0;
    
	cout << "Escriba su edad: "; 
	cin >> edad;
	
	m = edad * 12;
	d = edad * 365;

	cout << "\nAproximadamente su edad en meses es " << m << " y su edad en dias es " << d; 
}

