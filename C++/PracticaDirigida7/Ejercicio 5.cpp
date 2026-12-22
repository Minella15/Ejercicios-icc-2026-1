// Escriba un programa que lea n números enteros y determine cuál es el mayor elemento del vector.

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	int n, num, mayor=0;
	
	cout << "Digite la cantidad de numeros: ";
	cin >> n;
	
	while(n <= 0){
		cout << "Ingrese un numero valido: ";
		cin >> n;
	}
	for(int i=0; i < n; i++){
		cout << "Ingrese un numero: ";
		cin >> num;
		numeros.push_back(num);
		if(num > numeros[mayor]){
			mayor = i;
		}
	}
	cout << "\n" << numeros[mayor]  << " es el mayor numero.";
}

