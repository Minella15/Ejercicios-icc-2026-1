// Escriba un programa que lea un año e indique si es bisiesto o no. Considere las reglas usuales de divisibilidad.

#include <iostream>
using namespace std;
int main( )
{
	int a=0;
    
	cout << "Digite el año: ";
	cin >> a;
	
	if (a % 4 == 0  && (a % 100 != 0  ||  a % 400 == 0)) {
        cout << "\nEs un año bisiesto";
    }else {
    	cout << "\nNo es un año bisiesto";
	}
}

