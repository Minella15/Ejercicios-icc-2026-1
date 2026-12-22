/* Escriba un programa que lea el precio de un producto y la cantidad comprada, y calcule:
	subtotal,
	IGV (18 %),
	total a pagar		*/

#include <iostream>
using namespace std;
int main( )
{
	int n=0;
	double p=0, st=0, igv=0, t=0;
    
	cout << "Ingrese el precio del producto: "; 
	cin >> p;
	cout << "Ingrese la cantidad comprada: "; 
	cin >> n;
	
	st = n * 1.0 * p;
	igv = st * 0.18;
	t = st + igv;
	
    cout << "\n--- Resumen de Compra ---";
	cout << "\nSubtotal      : " << st; 
	cout << "\nIGV (18%)     : " << igv; 
	cout << "\nTotal a pagar : " << t; 
}

