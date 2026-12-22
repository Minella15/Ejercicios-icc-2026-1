/*	Escriba un programa que lea n números reales y calcule:
	- la suma,
	- el promedio,
	- el mayor valor.						*/

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <float> numeros;
	int n, num;
	float suma=0, prom=0, mayor=0;
	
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
		suma = suma + numeros[i];
		if(num > numeros[mayor]){
            mayor = i;
        }
	}
	
	prom = (suma * 1.0) / n;
    
    cout << "\n1. La suma total es: " << suma;
	cout << "\n2. El promedio es " <<prom;
	cout << "\n3. El mayor numero es " << numeros[mayor];
}

