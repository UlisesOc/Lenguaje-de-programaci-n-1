/******************************************************************************
Actividad 1: Calcular la edad en C++
Nombre del programador: Oscar Ulises Ochoa
Fecha: 01 de Agosto 2026
Descripción del código:
    Este codigo solicita al usuario introducir nombre apellido y edad.
    Realiza una validación de la edad e indica si es o no mayor de edad. 
*******************************************************************************/
#include <iostream>
#include <string>
#include <cctype>  
#include <limits>  

using namespace std; 

bool esTextoValido(string texto) {
    if (texto.empty()) return false;
    for (char c : texto) {
        if (!isalpha(c)) { 
            return false; 
        }
    }
    return true;
}

int main () {
    string nombre;
    string apellido; 
    int edad;

 
    cout << "Ingresa tu nombre: " << endl;
    cin >> nombre;
    while (!esTextoValido(nombre)) {
        cout << "Error: El nombre solo debe contener letras (Ingresa de nuevo tu nombre): " << endl;
        cin >> nombre;
    }

    cout << "Ingresa tu apellido: " << endl;
    cin >> apellido;
    while (!esTextoValido(apellido)) {
        cout << "Error: El apellido solo debe contener letras (Ingresa de nuevo tu apellido): " << endl;
        cin >> apellido;
    }

    cout << "Ingresa tu edad: " << endl;
    while (!(cin >> edad) || cin.peek() != '\n' || edad < 0) {
        cout << "Error: La edad debe ser un numero entero positivo (Ingresa de nuevo tu edad): "<< endl;
        
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    cout << endl;

    if (edad >= 18) {
        cout << "Hola bienvenido " << nombre << " " << apellido << " al contar con " << edad << " años, eres mayor de edad." << endl;
    } else {
        cout << "Hola bienvenido " << nombre << " " << apellido << " al contar con " << edad << " años, eres menor de edad." << endl;
    }
    return 0;
}