/*  Escriba un programa que lea las notas de 4 estudiantes en 3 evaluaciones 
	usando una matriz. Luego, muestre el promedio de cada estudiante. 			*/

#include <iostream>
using namespace std;
int main( )
{
	int Notas[4][3];
	
	for(int i=0; i<4; i++){
		for(int j=0; j<3; j++){
			cout << "Estudiante " << i+1 << ", nota " << j+1 << ": ";
			cin >> Notas[i][j];
		}
	}
	for(int i=0; i<4; i++){
		int suma=0;
		float promedio=0;
		for(int j=0; j<3; j++){
			suma = suma + Notas[i][j];
			promedio = suma / 3.0;
		}
		cout << "\nPromedio del estudiante " << i+1 << ": " << promedio;
	}
}

