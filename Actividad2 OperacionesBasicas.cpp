/******************************************************************************
Actividad 2: Calculadora Operaciones Básicas en C++
Nombre del programador: Oscar Ulises Ochoa
Fecha: 03 de Agosto 2026
Descripción del código:
    Este codigo solicita al usuario introducir dos números con los cuales se 
    realiza 4 operaciones basicas, suma, resta, multipliación y división.
    
    Muestra en la pantalla el resultado de estas operaciones basicas.  

*******************************************************************************/

#include <iostream>

using namespace std;

int main()
{
    float numero1, numero2;

    cout << "Escribe el primer número: " << endl; 
    cin >> numero1;

    cout << "Escribe el segundo número: " << endl;
    cin >> numero2;
    cout << endl;
    float suma = numero1 + numero2;
    float resta = numero1 - numero2;
    float multiplicacion = numero1 * numero2;
    float division = numero1 / numero2;
    
    cout << "Resultado de operaciones básicas:" << endl;
    cout << "La suma es: " << suma << endl; 
    cout << "La resta es: " << resta << endl;
    cout << "La multiplicación es: " << multiplicacion << endl;
    cout << "La división es: " << division << endl;

    return 0;
}
