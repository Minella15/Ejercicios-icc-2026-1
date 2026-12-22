/*	Escriba un programa que imprima en líneas separadas su:
		nombre completo,
		escuela profesional,
		universidad.	*/

#include <iostream>
#include <string> //para leer cadenas
using namespace std;

int main( )
{
	string name, escuela, universidad;
	
    cout << "Ingrese su nombre completo: ";
    getline(cin, name); //para leer cadenas con espacios
    cout << "Ingrese su escuela profesional: ";
    getline(cin, escuela);
    cout << "Ingrese su universidad: ";
    getline(cin, universidad);
    
    cout << "\nDatos Registrados\n"; //el \n sirve para dar salto de linea y evitar el endl
    cout << name << endl;
    cout << escuela << endl;
    cout << universidad;
}

