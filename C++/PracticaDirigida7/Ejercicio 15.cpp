/*	Escriba un programa que cree un vector dinámico de cadenas de texto (string), 
	permita ingresar nombres de estudiantes y luego los muestre en pantalla.		*/

#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main( )
{
	vector <string> nombres;
	int n;
	string nom;
	
	cout << "¿Cuantos nombres digitara?: ";
	cin >> n;
	
	while(n <= 0){
		cout << "Ingrese un numero valido: ";
		cin >> n;
	}
	
	for(int i=0; i < n; i++){
		cout << "Ingrese el nombre " << i + 1 << " : ";
		cin >> nom;
		nombres.push_back(nom);
	}

	for(int i=0; i < n; i++){
		cout << "\n" << i + 1 << ". " << nombres[i];
	}
}

