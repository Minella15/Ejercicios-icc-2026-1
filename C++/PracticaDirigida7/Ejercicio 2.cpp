/*	Escriba un programa que permita al usuario ingresar n números enteros 
	en un vector dinámico y luego muestre todos los elementos almacenados. 	*/

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	int n, a;
	
	cout << "¿Cuantos numeros ingresara? ";
	cin >> n;
	
	while(n <= 0){
		cout << "Ingrese un numero valido: ";
		cin >> n;
	}
	
	for(int i=0; i < n; i++){
		cout << "Ingrese un numero: ";
		cin >> a;
		numeros.push_back(a);
	}
	
	cout << "\nSe han guardado los siguientes numeros: ";
	for(int i=0; i < n; i++){
		cout << "\n" << numeros[i];
	}
}

