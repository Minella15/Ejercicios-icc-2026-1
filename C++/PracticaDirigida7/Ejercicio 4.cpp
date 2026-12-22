/*	Escriba un programa que lea n notas de estudiantes y calcule 
	el promedio general utilizando un vector dinámico. 				*/

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <float> notas;
	int n;
	float nota, suma=0, prom=0;
	
	cout << "Cantidad de notas a ingresar: ";
	cin >> n;
	
	while(n <= 0){
		cout << "Ingrese un numero valido: ";
		cin >> n;
	}
	for(int i=0; i < n; i++){
		cout << "Ingrese la nota: " << i + 1 << " : ";
		cin >> nota;
		notas.push_back(nota);
		suma = suma + nota;
		prom = (suma * 1.0) / n;
	}
	cout << "\nEl promedio general de las notas es " << prom;
}

