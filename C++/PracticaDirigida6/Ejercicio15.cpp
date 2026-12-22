/*	Escriba un programa que lea 5 notas de estudiantes y muestre cuántos aprobaron 
	y cuántos desaprobaron. Considere aprobado si la nota es mayor o igual a 11.		*/

#include <iostream>
using namespace std;
int main( )
{
	int notas[5], i, n=0, aprobados=0, desaprobados=0;
	
	for(i=0; i<5; i++){
		cout << "Ingrese la nota " << i + 1 << ": ";
		cin >> notas[i];
		while(notas[i] < 0 || notas[i] > 20){
			cout << "\nERROR. Ingrese nuevamente la nota " << i + 1 << ": ";
			cin >> notas[i];
		}
	}
	for(i=0; i<5; i++){
		if(notas[i] >= 11){
            aprobados = aprobados + 1;
        }else{
        	desaprobados = desaprobados + 1;
		}
	}
	cout << "\nAprobaron " << aprobados << " y desaprobaron " << desaprobados;
}

