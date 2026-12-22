/*	Escriba un programa que declare una matriz de 3x3, asigne 
	valores manualmente y los muestre en forma de tabla.			*/

#include <iostream>
using namespace std;
int main( )
{
	int A[3][3]={{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
	cout << A[0][0] << " " << A[0][1] << " " << A[0][2] << endl;
	cout << A[1][0] << " " << A[1][1] << " " << A[1][2] << endl;
	cout << A[2][0] << " " << A[2][1] << " " << A[2][2] << endl;
}

