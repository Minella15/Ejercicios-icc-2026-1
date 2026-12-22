/*	Escriba un programa que imprima su horario ficticio de clases usando varias líneas de salida. Por ejemplo:
	Lunes : Introducción a la ciencia de la computación
	Martes : Matemática básica
	Miércoles: Cálculo I 			*/

#include <iostream>
#include <string>
using namespace std;

int main( )
{
	string l, ma, mi, j, v, s;
	
    cout << "¿Que curso llevas el lunes? ";
    getline(cin, l);
    cout << "¿Que curso llevas el martes? ";
    getline(cin, ma);
    cout << "¿Que curso llevas el miercoles? ";
    getline(cin, mi);
    cout << "¿Que curso llevas el jueves? ";
    getline(cin, j);
    cout << "¿Que curso llevas el viernes? ";
    getline(cin, v);
    cout << "¿Que curso llevas el sabado? ";
    getline(cin, s);
    
    cout << "\nEntonces su horario es el siguiente: \n"; //el \n sirve para dar salto de linea y evitar el endl
    cout << "Lunes     : " << l << endl;
    cout << "Martes    : " << ma << endl;
    cout << "Miercoles : " << mi << endl;
    cout << "Jueves    : " << j << endl;
    cout << "Viernes   : " << v << endl;
    cout << "Sabado    : " << s;
}

