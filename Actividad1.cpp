/******************************************************************************

Actividad 1: Calcular la edad en C++
Nombre del programador: Oscar Ulises Ochoa
Fecha: 29 de julio 2026
Descripción del código:
    describe 

*******************************************************************************/
#include <iostream>
#include <chrono> 
#include <limits> 

using namespace std;
    int main () {
        int añonacimiento;
        int edad;
        auto hoy = chrono::system_clock::now();
        auto tiempoActual = chrono::system_clock::to_time_t(hoy);
        tm* fechaLocal = localtime(&tiempoActual);
        int añoactual = fechaLocal->tm_year + 1900;
        
        cout << "Ingresa año de nacimiento (4 digitos enteros): "<< endl;
        while (!(cin >> añonacimiento) || cin.peek() != '\n' || añonacimiento < 1000 || añonacimiento > 9999 || añonacimiento > añoactual) {
        cout << "Error: No se permiten decimales ni letras. Ingresa un año valido de 4 digitos enteros (ejemplo: 1996): ";

        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << endl;  
        }
        
        cout << endl;
        edad = añoactual - añonacimiento;
        cout << "Tu edad actual es " << edad << " años." << endl;
        if (edad >= 18) {
            cout << "Eres mayor de edad." << endl;
            
        } else {
            cout << "Eres menor de edad." << endl;
            }

    return 0;
}
        