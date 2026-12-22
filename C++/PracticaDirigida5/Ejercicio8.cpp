// Escriba un programa que lea un número entero positivo y calcule la suma de sus dígitos.

#include <iostream>
using namespace std;
int main( )
{
	int n=0, i=0, suma=0;
    
    cout << "Escriba un numero: ";
    cin >> n;
    
    if(n >= 0){
    	i = n;
		while (i > 0){
			suma = suma + (i % 10);
			i = i / 10;
		}
		cout << "\nLa suma de las cifras es " << suma;
	}else{
		cout << "\nNumero no valido.";
	}
}

