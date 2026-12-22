// Escriba un programa que muestre la tabla de multiplicar de un número ingresado por el usuario, desde 1 hasta 12.

#include <iostream>
using namespace std;
int main( )
{
	int i, n, producto=1;
    
    cout << "Escriba un numero: ";
    cin >> n;
    
	for(i = 1; i <= 12; i++){
		producto = n * i;
		cout << "\n"<< n << " x " << i << " = " << producto;
	}
}
