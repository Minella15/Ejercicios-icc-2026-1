/*	Escriba un programa que lea n números enteros y elimine el último elemento 
	del vector utilizando pop_back(). Luego, muestre el vector actualizado.		*/

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	int n, num;
	
	cout << "¿Cuantos numeros digitara?: ";
	cin >> n;
	
	while(n <= 0){
		cout << "Ingrese un numero valido: ";
		cin >> n;
	}
	
	for(int i=0; i < n; i++){
		cout << "Ingrese un numero: ";
		cin >> num;
		numeros.push_back(num);
	}
	numeros.pop_back();
	for(int i=0; i < numeros.size(); i++){
		cout << numeros[i] << " ";
	}
}

