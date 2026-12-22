// Escriba un programa que lea un número entero positivo y muestre sus dígitos en orden inverso.

#include <iostream>
using namespace std;
int main( )
{
	int n=0, i=0, inv=0;
    
    cout << "Escriba un numero: ";
    cin >> n;
    
    if(n >= 0){
    	i = n;
		do {
            inv = (inv * 10) + (i % 10);
			i = i / 10;
        } while (i > 0);
		cout << "\nEl numero es " << inv;
	}else{
		cout << num[i] << " ";
	}
}

