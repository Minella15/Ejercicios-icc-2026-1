// Escriba un programa que lea 8 notas de estudiantes y calcule el promedio general.

#include <iostream>
using namespace std;
int main( )
{
	int notas[8], i, suma=0;
	float prom=0;
	
	for(i=0; i<8; i++){
		cout << "Ingrese las notas: ";
		cin >> notas[i];
		suma = suma + notas[i];
	}
	prom = (suma * 1.00) / 8;
	cout << "\nEl promedio general es: " << prom;
}

