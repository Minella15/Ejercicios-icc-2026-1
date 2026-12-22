/*	Pide 3 notas (0-20) y sus respectivos pesos (suman 100). Calcula promedio
	y dice si aprueba (=11). Si la nota más baja es ¡8, muestra “riesgo de desaprobación”. Ej: (12,30),
	(10,30), (15,40) ? promedio 12.6, aprobado.		*/


#include <iostream>
using namespace std;
int main( )
{
	int n1=0, n2=0, n3=0, p1=0, p2=0, p3=0, menor=0;
	float promedio=0;
	bool notasV=true, pesoV=true;
	
	cout << "Ingrese nota 1: ";
    cin >> n1;
    cout << "Ingrese peso 1: ";
    cin >> p1;
    cout << "Ingrese nota 2: ";
    cin >> n2;
    cout << "Ingrese peso 2: ";
    cin >> p2;
    cout << "Ingrese nota 3: ";
    cin >> n3;
    cout << "Ingrese peso 3: ";
    cin >> p3;
	
	notasV = (n1 >= 0 && n2 >= 0 && n3 >= 0 && n1 <= 20 && n2 <= 20  && n3 <= 20);
	pesoV = (p1 + p2 + p3 == 100);
	
	if(notasV && pesoV){
		promedio = (n1+n2+n3)/3.00;
		if(promedio >=11){
			cout << "Promedio " << promedio << " , aprobado";
		}else{
			cout << "Promedio " << promedio << " , desaprobado";
		}
		menor = n1;
		if(n2 < menor){
    		menor = n2;
		}
		if(n3 < menor){
   			menor = n3;
		}
	 	if(menor <= 8){
            cout << "\nRiesgo de desaprobacion";
        }
	}else{
		cout << "Error. Ingrese nuevamente las notas ([0, 20]).";
	}
}

