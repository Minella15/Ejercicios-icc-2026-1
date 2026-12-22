// Escriba un programa que lea un número entero positivo y determine cuántos dígitos tiene.

#include <iostream>
using namespace std;
int main( )
{
	int n=0, i=0, digitos=0;
    
    cout << "Escriba un numero: ";
    cin >> n;
    
    if(n >= 0){
		i = n;
		do {
            i = i / 10;
            digitos = digitos + 1;
        } while (i > 0);
		cout << "\n"<< n << " tiene " << digitos << " digitos";
	}else{
		cout << "\nNumero no valido.";
	}
}

