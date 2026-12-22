/*	Escriba un programa que lea n números enteros y cuente 
	cuántos elementos son pares y cuántos son impares.		 */

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	int n, num, par=0, impar=0;
	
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
		if(num % 2 == 0){
			par = par + 1;
		}else{
			impar = impar + 1;
		}
	}
	cout << "\nHay " << par  << " numeros pares y " << impar << " numeros impares.";
}

