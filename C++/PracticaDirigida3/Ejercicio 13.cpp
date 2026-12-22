// Escriba un programa que lea una letra y determine si es vocal o consonante. Considere letras mayúsculas y minúsculas.

#include <iostream>
using namespace std;
int main( )
{
	char a=' ';
    
	cout << "Digite una letra: ";
	cin >> a;
	
	if ((a >= 'a' && a <= 'z') || (a >= 'A' && a <= 'Z')){
        switch (a) {
            case 'a':
            	cout << "\nEs una vocal";
                break;
			case 'e':
				cout << "\nEs una vocal";
                break;
			case 'i':
				cout << "\nEs una vocal";
                break; 
			case 'o': 
				cout << "\nEs una vocal";
                break;
			case 'u':
				cout << "\nEs una vocal";
                break;
            case 'A': 
            	cout << "\nEs una vocal";
                break;
			case 'E': 
				cout << "\nEs una vocal";
                break;
			case 'I': 
				cout << "\nEs una vocal";
                break;
			case 'O': 
				cout << "\nEs una vocal";
                break;
			case 'U':
                cout << "\nEs una vocal";
                break;
            default:
                cout << "\nEs una consonante";
                break;
        }
    } else {
        cout << "\nError. Ingrese una letra valida.";
    }
}

