/*	Escriba un programa que lea n números enteros y solicite un número adicional. 
	El programa debe indicar si dicho número se encuentra dentro del vector.		*/

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	int n, num, numA, x;
	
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
	
	cout << "Ingrese un numero adicional: ";
	cin >> numA;
	
	for(int i = 0; i < n; i++){
        if(numeros[i] == numA){
            x = x + 1;
        }
    }
    
    if(x > 0){
		cout << "\nEl numero ingresado se encuentra en el vector";
	}else{
		cout << "\nEl numero ingresado NO se encuentra en el vector";
	}
}

