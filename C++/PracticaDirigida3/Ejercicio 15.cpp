/*	Escriba un programa que lea el sueldo de un trabajador y calcule un bono según la siguiente condición:
	- si el sueldo es menor a 1500, bono del 10 %,
	- en caso contrario, bono del 5 %.
	Finalmente, muestre el sueldo, el bono y el total a recibir.		*/

#include <iostream>
using namespace std;
int main( )
{
	float sueldo, bono, total;
    
	cout << "Ingrese la cantidad de sueldo: ";
	cin >> sueldo;
	
	if (sueldo >= 0){
        if (sueldo < 1500){
       		bono = sueldo * 0.1;
       		total = bono + sueldo;
			cout << "\nSu sueldo es: " << sueldo;
			cout << "\nSu bono es: " << bono;
			cout << "\nTotal a recibir: " << total;
    	}else {
    		bono = sueldo * 0.05;
       		total = bono + sueldo;
       		cout << "\nSu sueldo es: " << sueldo;
			cout << "\nSu bono es: " << bono;
			cout << "\nTotal a recibir: " << total;
		}
    } else {
        cout << "\nError. Ingrese un monto valido.";
    }
}

