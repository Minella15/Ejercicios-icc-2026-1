// Escriba un programa que lea 10 números enteros y determine cuántos son positivos, negativos y ceros.

#include <iostream>
using namespace std;
int main( )
{
	int num[10], i, numP=0, numN=0, numC=0;
	
	for(i=0; i<10; i++){
		cout << "Digite los valores del vector: ";
		cin >> num[i];
		if(num[i] > 0){
			numP = numP + 1;
		}else{
			if(num[i] < 0){
				numN = numN + 1;
			}else{
				numC = numC +1;
			}
		}
	}
	cout << "\nHay " << numP << " numeros positivos, " << numN << " numeros negativos y " << numC << " ceros.";
}

