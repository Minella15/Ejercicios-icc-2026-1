/*	Escriba un programa que permita ingresar una contraseña y continúe solicitándola mientras sea incorrecta. 
	El programa debe finalizar cuando el usuario ingrese la contraseña correcta. Utilice do-while.				*/

#include <iostream>
using namespace std;
int main( )
{
	string contraO, contra;
	
	cout << "Ingrese una contrasenia: ";
	cin >> contraO;
	
	do{
		cout << "\nContrasenia: ";
		cin >> contra;
	}while(contraO != contra);
	
	cout << "\nHa ingresado la contrasenia correcta.";
}

