// Escriba un programa que lea la edad de una persona y determine si es menor de edad o mayor de edad.

#include <iostream>
using namespace std;
int main( )
{
	int edad=0;
    
	cout << "Ingrese su edad: ";
	cin >> edad;
	
	if(edad != 0){
		if(edad < 18){
			cout << "\nEs menor de edad";
		}else{
			cout << "\nEs mayor de edad";
		}
	}else{
		cout << "\nEdad no valida."; 
	}
}

