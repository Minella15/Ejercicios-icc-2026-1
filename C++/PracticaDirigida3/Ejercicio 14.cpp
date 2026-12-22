/*	Escriba un programa que lea la hora en formato de 24 horas (solo la hora entera) y muestre:
	Buenos días si está entre 6 y 11,
	Buenas tardes si está entre 12 y 18,
	Buenas noches en cualquier otro caso.		*/

#include <iostream>
using namespace std;
int main( )
{
	int hora;
    
	cout << "Digite una hora en formato 24 horas: ";
	cin >> hora;
	
	if (hora >= 1  &&  hora <= 24){
        if (hora >= 6  &&  hora <= 11) {
       		cout << "\nBuenos dias";
    	}else {
    		if (hora >= 12  &&  hora <= 18) {
       			cout << "\nBuenas tardes";
    		}else {
    			cout << "\nBuenas noches";
			}
		}
    } else {
        cout << "\nError. Ingrese una hora valida.";
    }
}

