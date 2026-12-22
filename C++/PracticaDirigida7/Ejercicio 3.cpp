/*	Escriba un programa que lea n números enteros y 
	calcule la suma total de los elementos del vector. 	*/

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	int n, num, suma=0;
	
	cout << "Cantidad de numeros a ingresar: ";
	cin >> n;
	
	while(n <= 0){
		cout << "Ingrese una cantidad de numeros valida: \n";
		cin >> n;
	}
	for(int i=0; i < n; i++){
		cout << "Digite un numero: ";
		cin >> num;
		numeros.push_back(num);
		suma = suma + num;
	}
	cout << "\nLa suma total de elementos del vector es " << suma;
}

