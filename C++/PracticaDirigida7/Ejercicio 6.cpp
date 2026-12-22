// Escriba un programa que lea n números enteros y determine cuál es el menor elemento del vector.

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	int n, num, menor=0;
	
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
		if(num < numeros[menor]){
			menor = i;
		}
	}
	cout << "\n" << numeros[menor]  << " es el menor numero.";
}

