// Escriba un programa que lea una nota entera y determine si el estudiante está aprobado o desaprobado. Considere aprobado si la nota es mayor o igual a 11.

#include <iostream>
using namespace std;
int main( )
{
	int n=0;
    
	cout << "Ingrese su nota: ";
	cin >> n;
	
	if (n < 11) {
        cout << "\nUsted esta desaprobado";
    }else {
    	cout << "\nUsted esta aprobado";
	}
}

