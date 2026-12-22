// Escriba un programa que lea un número del 1 al 12 y muestre el nombre del mes correspondiente utilizando switch.

#include <iostream>
using namespace std;
int main( )
{
	int n = 0;
    	
	cout << "Digite un numero del 1 al 12: ";
	cin >> n;
	
	if(n > 0 && n < 13){
		switch(n){
			case (1) : 
				cout << "\nEnero";
				break;
			case (2) : 
				cout << "\nFebrero";
				break;
			case (3) : 
				cout << "\nMarzo";
				break;
			case (4) : 
				cout << "\nAbril";
				break;
			case (5) : 
				cout << "\nMayo";
				break;
			case (6) : 
				cout << "\nJunio";
				break;
			case (7) : 
				cout << "\nJulio";
				break;	
			case (8) : 
				cout << "\nAgosto";
				break;
			case (9) : 
				cout << "\nSeptiembre";
				break;
			case (10) : 
				cout << "\nOctubre";
				break;
			case (11) : 
				cout << "\nNoviembre";
				break;
			case (12) : 
				cout << "\nDiciembre";
				break;
		}	
	}else{
		cout << "\nIngrese un numero valido.";
	}
}

