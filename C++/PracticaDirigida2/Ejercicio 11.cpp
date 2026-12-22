//	Escriba un programa que lea el nombre de un estudiante y sus tres notas, y luego muestre el nombre junto con su promedio final.

#include <iostream>
#include <string>
using namespace std;

int main( )
{
    float n1, n2, n3, p = 0;
    string nombre;
    
	cout << "Nombre del estudiante: "; 
	getline(cin, nombre);
	cout << "Registre su primera nota: "; 
	cin >> n1;
	cout << "Registre su segunda nota: "; 
	cin >> n2;
	cout << "Registre su tercera nota: "; 
	cin >> n3;
	
	p = (n1 + n2 + n3) / 3;

	cout << "\n" << nombre << " : " << p << " como promedio final."; 
}

