// Escriba un programa que permita ingresar n números enteros y luego los muestre en orden inverso.

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	int n, num, inv;
	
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
	}
	for(int i=n-1; i >= 0 ; i--){
        cout << numeros[i] << " ";
    }
}

