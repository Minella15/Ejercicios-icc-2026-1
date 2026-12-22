/*	Escriba un programa que muestre un menú con las siguientes opciones:
	1: Suma
	2: Resta
	3: Multiplicación
	4: División	
	Luego, lea dos números y ejecute la operación elegida por el usuario usando switch.		*/

#include <iostream>
using namespace std;
int main( )
{
	int a=0, b=0;
	float c=0;
	char op=' ';
    
    cout << "--- MENU DE CALCULADORA ---";
    cout << "\n1: Suma";
    cout << "\n2: Resta";
    cout << "\n3: Multiplicacion";
    cout << "\n4: Division\n";
    cout << "\nElija una opcion: ";
    cin >> op;
	
	cout << "\nDigite un valor para a: ";
	cin >> a;
	cout << "Digite un valor para b: ";
	cin >> b;
	
	
	switch(op){
		case ('1') : 
					c = a + b;
					cout << "\nEl resultado es " << c;
					break;
		case ('2') : 
					c = a - b;
					cout << "\nEl resultado es " << c;
					break;
		case ('3') : 
					c = a * b;
					cout << "\nEl resultado es " << c;
					break;
		case ('4') : 
					c = (a * 0.1) / (b * 0.1);
					cout << "\nEl resultado es " << c;
					break;
	}
}


