//	Escriba un programa que lea desde teclado el nombre del usuario y luego muestre un mensaje de saludo personalizado.

#include <iostream>
#include <string>
using namespace std;

int main( )
{
    string nombre;
    
	cout << "Ingrese su nombre: "; 
	getline(cin, nombre);

	cout << "\nHola " << nombre << " es bueno tenerte de vuelta."; //el \n sirve para dar salto de linea
}

