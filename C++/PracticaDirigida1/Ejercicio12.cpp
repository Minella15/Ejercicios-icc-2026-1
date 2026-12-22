//	Escriba un programa que declare una variable para almacenar el nombre de un estudiante y otra para su nota final. Luego, muestre ambos datos en pantalla.

#include <iostream>
#include <string>
using namespace std;

int main( )
{
    float n;
    string nombre;
    
	cout << "Nombre del estudiante: "; 
	getline(cin, nombre);
	cout << "Digite su nota final: "; 
	cin >> n;

	cout << "\nLa nota final del estudiante " << nombre << " es " << n; //el \n sirve para dar salto de linea
}

