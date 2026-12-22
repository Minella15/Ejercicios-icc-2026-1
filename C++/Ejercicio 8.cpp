//	Escriba un programa que muestre un pequeño dibujo utilizando caracteres, por ejemplo una casa, un triángulo o un rectángulo.

#include <iostream>

using namespace std;

int main( )
{
    cout << "    ______      \n"; //el \n sirve para dar salto de linea y evitar el endl
    cout << "   /      \\     \n"; //el uso de doble diagonal se debe a que uno solo significa que se espera un comando,
    cout << "  /________\\    \n"; //pero al poner 2 es para indicar que solo es un caracter más
    cout << "  |        |    \n";
    cout << "  |   __   |    \n";
    cout << "  |  |  |  |    \n";
    cout << "  |__|  |__|    \n";
}

