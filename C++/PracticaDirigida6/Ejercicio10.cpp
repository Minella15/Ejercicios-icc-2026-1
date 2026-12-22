// Escriba un programa que lea 10 números enteros y muestre los elementos en orden inverso al ingreso.

#include <iostream>
using namespace std;
int main( )
{
	int num[10], i, inv=0;
	
	for(i=0; i<10; i++){
		cout << "Digite los valores del vector: ";
		cin >> num[i];
	}
	for(i = 9; i >= 0; i--) {
        cout << num[i] << " ";
    }
}


