/* Escriba un programa que lea n números enteros y calcule:
	- la suma total,
	- el promedio.											*/

#include <iostream>
using namespace std;
int main( )
{
	int i, n=0, suma=0;
	float prom=0;
	
	cout << "Digite un numero: ";
	cin >> n;
	
	for(i=0; i <= n; i++){
		suma = suma + i;
	}
	prom = (suma * 1.00) / n;
	cout << "\nLa suma total de los " << n << " numeros es "<< suma;
	cout << "\nEl promedio de los " << n << " numeros es "<< prom;
}

