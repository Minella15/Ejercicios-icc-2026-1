/*	Escriba un programa que lea n números enteros y muestre 
	únicamente los valores positivos almacenados en el vector..		*/

#include <iostream>
#include <vector>
using namespace std;
int main( )
{
	vector <int> numeros;
	int n, num, numP;
	
	cout << "Digite la cantidad de numeros: ";
	cin >> n;
	
	while(n <= 0){
		cout << "Ingrese un numero valido: ";
		cin >> n;
	}
	for(int i=0; i < n; i++){
		cout << "Ingrese un numero: ";
		cin >> num;
		numeros.push_back(num);
		if (num > 0) {
            numP = numP + 1;
        }
	}
	if(numP > 0){
        cout << "\nValores positivos en el vector: ";
        for(int i = 0; i < n; i++){
            if(numeros[i] > 0){
                cout << numeros[i] << " ";
            }
        }
    }else{
        cout << "\nNo se ingresaron numeros positivos.";
    }
}

