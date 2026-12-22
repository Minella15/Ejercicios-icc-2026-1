/*	Escriba un programa que imprima una ficha personal con el siguiente formato:
			========================
			      FICHA PERSONAL
			========================
			Nombre    : Juan Perez
			Edad      : 18
			Distrito  : Lima
			======================== */

#include <iostream>
#include <string>
using namespace std;

int main( )
{
	int edad;
	string nombre, d;
	
	cout << "Escriba los siguientes datos \n"; //el \n sirve para dar salto de linea y evitar el endl
	cout << "Nombre: ";
	getline(cin, nombre);
	cout << "Edad: ";
	cin >> edad;
	cin.ignore(); //para limpiar el enter guardado y pueda leer correctamente el siguiente mensaje
	cout << "Distrito: ";
	getline(cin, d);
	
    cout << "\n========================\n";
    cout << "     FICHA PERSONAL \n";
    cout << "========================\n";
    cout << "Nombre   : " << nombre << endl;
    cout << "Edad     : " << edad << endl;
    cout << "Distrito : " << d << endl;
    cout << "========================";
}

