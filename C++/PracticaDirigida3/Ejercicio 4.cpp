// Escriba un programa que lea dos números enteros diferentes y muestre cuál de ellos es mayor.

#include <iostream>
using namespace std;
int main( )
{
	int n1=0, n2=0;
    
	cout << "Ingrese un N1: ";
	cin >> n1;
	cout << "Ingrese un N2: ";
	cin >> n2;
	
	if(n1 < n2){
		cout << "\n" << n2 << " es mayor";
	}else{
		cout << "\n" << n1 << " es mayor";
	}
}

