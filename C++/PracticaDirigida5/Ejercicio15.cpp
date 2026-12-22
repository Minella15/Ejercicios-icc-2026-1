/*	Escriba un programa que lea un número entero positivo n y determine si es primo. 
	Para ello, utilice un bucle para contar cuántos divisores exactos tiene. 			*/

#include <iostream>
using namespace std;

int main() {
    int n, divisores = 0;

    cout << "Escriba un numero entero positivo: ";
    cin >> n;

    if(n > 0){
        for (int i = 1; i <= n; i++){
            if (n % i == 0){ 
                divisores = divisores + 1;
            }
        }
        if(divisores == 2){
            cout << "\n" << n << " es un numero primo.";
        }else{
            cout << "\n" << n << " no es un numero primo y consta de " << divisores << " divisores.";
        }
    }else{
        cout << "\nError. Ingrese un numero no valido.";
    }
}

