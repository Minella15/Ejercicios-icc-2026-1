/*	Escriba un programa que muestre el siguiente menú de opciones 
	de manera repetitiva hasta que el usuario elija salir:
	1: Mostrar saludo
	2: Mostrar fecha ficticia
	3: Salir
	Utilice un bucle do-while y una estructura switch.			*/

#include <iostream>
using namespace std;
int main( )
{
	int opcion, i;
	
	do{
		cout << "\nElija una de las siguientes opciones:";
		cout << "\n1. Mostrar saludo";
		cout << "\n2. Mostrar fecha ficticia";
		cout << "\n3. Salir\n";
		cin >> opcion;
		
		switch(opcion){
			case 1: 
				cout << "\nHolaaaa\n";
				break;
			case 2: 
				cout << "\nLa fecha de hoy es: 04/01/26\n";
				break;
			case 3: 
				cout << "\nCerrando el programa...\n";
				break;	
			default:
				cout << "\nOpcion no valida. Intente de nuevo.\n";
				break;
		}
		
	}while(opcion != 3);
}

