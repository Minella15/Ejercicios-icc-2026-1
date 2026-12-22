// Escriba un programa que lea un número del 1 al 7 y muestre el día de la semana correspondiente utilizando switch.

#include <iostream>
using namespace std;
int main( )
{
	int n = 0;
    	
	cout << "Digite un numero del 1 al 7: ";
	cin >> n;
	
	if(n > 0 && n < 8){
		switch(n){
			case (1) : 
				cout << "\nLunes";
				break;
			case (2) : 
				cout << "\nMartes";
				break;
			case (3) : 
				cout << "\nMiercoles";
				break;
			case (4) : 
				cout << "\nJueves";
				break;
			case (5) : 
				cout << "\nViernes";
				break;
			case (6) : 
				cout << "\nSabado";
				break;
			case (7) : 
				cout << "\nDomingo";
				break;	
		}	
	}else{
		cout << "\nIngrese un numero valido.";
	}
}

