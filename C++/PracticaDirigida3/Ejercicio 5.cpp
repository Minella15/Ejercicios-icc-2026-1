// Escriba un programa que lea tres números enteros y determine cuál es el mayor de los tres.

#include <iostream>
using namespace std;
int main( )
{
	int n1=0, n2=0, n3=0;
    
	cout << "Ingrese un N1: ";
	cin >> n1;
	cout << "Ingrese un N2: ";
	cin >> n2;
	cout << "Ingrese un N3: ";
	cin >> n3;
	
	if (n1 <= n3 && n2 <= n3) {
        cout << "\nEl numero mayor es: " << n3;
    }else {
    	if (n1 <= n2 && n3 <= n2) {
        	cout << "\nEl numero mayor es: " << n2;
    	}else {
        	cout << "\nEl numero mayor es: " << n1;
    	}
	}
}
	
	
	


