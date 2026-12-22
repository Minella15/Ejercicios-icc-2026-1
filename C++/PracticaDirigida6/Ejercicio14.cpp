// Escriba un programa que lea 10 números enteros y cuente cuántas veces aparece un número ingresado por el usuario.

#include <iostream>
using namespace std;
int main( )
{
	int num[10], i, n=0, x=0;
	
	for(i=0; i<10; i++){
		cout << "Digite los valores del vector: ";
		cin >> num[i];
	}
	
	cout << "\nIngrese un numero para buscarlo en el vector: ";
	cin >> n;
	
	for(i=0; i<10; i++){
		if(num[i] == n){
            x = x + 1;
        }
	}
	
	if(x > 0){
		cout << "\n" << n << " aparece " << x << " veces.";
	}else{
		cout << "\nEl numero ingresado NO se encuentra en el vector.";
	}
}
