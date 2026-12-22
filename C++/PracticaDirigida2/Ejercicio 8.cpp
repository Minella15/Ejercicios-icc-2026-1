//	Escriba un programa que lea una cantidad de segundos e indique cuántos minutos y segundos representa.

#include <iostream>
using namespace std;
int main( )
{
	float s = 0, m = 0;
	
	cout << "Escriba una cantidad de segundos: "; 
	cin >> s;
	
	m = s / 60 ;
		
	cout << "\nLa conversion a minutos es: " << m;
}

