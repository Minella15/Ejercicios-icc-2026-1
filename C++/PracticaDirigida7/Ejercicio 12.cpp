/*	Escriba un programa que lea n edades y determine:
	- cuántos son mayores de edad,
	- cuántos son menores de edad.						*/

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> edades;
	int n, edad, mayor=0, menor=0;
	
	cout << "Digite la cantidad de personas: ";
	cin >> n;
	
	while(n <= 0){
		cout << "Ingrese un numero valido: ";
		cin >> n;
	}
	
	for(int i=0; i < n; i++){
		cout << "Ingrese la edad " << i + 1 << ". ";
		cin >> edad;
		edades.push_back(edad);
	}
	
	for(int i = 0; i < n; i++){
        if(edades[i] >= 18){
            mayor = mayor + 1;
        }else{
        	menor = menor + 1;
		}
    }
    
    if(mayor >=0 || menor >= 0){
		cout << "\nHay " << mayor << " personas mayores de edad y " << menor << " personas menores de edad.";
	}
}

