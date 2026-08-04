/******************************************************************************
Actividad 3: Cálculo de RFC
Nombre del programador: Oscar Ulises Ochoa
Fecha: 03 de Agosto 2026
Descripción del código:
    Programa que genera el RFC de una persona

*******************************************************************************/
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <cctype> 

using namespace std;

// Diccionario de palabras no permitidas
const vector<string> palabrasProhibidas = {
    "BUEI", "BUEY", "CACA", "CACO", "CAGA", "CAGO", "CAKA", "CAKO",
    "COGE", "COGI", "COJA", "COJE", "COJI", "COJO", "COLA", "CULO",
    "FALU", "FETO", "GETA", "GUEI", "GUEY", "JETA", "JOTO", "KACA",
    "KACO", "KAGA", "KAGO", "KOGE", "KOJO", "KAKA", "KULO", "MAME",
    "MAMO", "MEAN", "MEON", "MION", "MOCO", "MULA", "PEDA", "PEDO",
    "PENE", "PUTA", "PUTO", "QULO", "RATA", "RUIN"
};

// Función  para convertir cualquier texto ingresado por usario a mayúsculas
string aMayusculas(string texto) {
    transform(texto.begin(), texto.end(), texto.begin(), ::toupper);
    return texto;
}

class CalculadorRFC {
public:
    // Verificar y modificar palabras prohibidas del Diccionario
    string corregirRFC(const string& rfc) {
        for (const string& palabra : palabrasProhibidas) {
            if (rfc == palabra) {
                return rfc.substr(0, 3) + "X"; // Reemplaza la última por X
            }
        }
        return rfc;
    }

    // Función para obtener la primera vocal interna de una cadena
    char obtenerPrimeraVocalInterna(const string& str) {
        for (size_t i = 1; i < str.length(); ++i) {
            char c = str[i];
            if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
                return c;
            }
        }
        return 'X'; // Si no encuentra ninguna vocal interna, se usa X
    }

    // Función principal para calcular el RFC
    string calcularRFC(const string& nombre, const string& apellidoPaterno, const string& apellidoMaterno, const string& fechaNacimiento) {
        // Se declara la variable donde guardaremos el RFC
        string rfc;

        // Se obtiene la letra inicial y la primera vocal interna del apellido paterno
        char letraInicial = apellidoPaterno[0];
        char primeraVocalInterna = obtenerPrimeraVocalInterna(apellidoPaterno);

        // Se obtiene la inicial del apellido materno o se usa una 'X' si no hay
        char inicialApellidoMaterno = (apellidoMaterno.empty()) ? 'X' : apellidoMaterno[0];

        // Se obtiene la inicial del primer nombre
        char inicialNombre = nombre[0];

        // Se construyen los primeros 4 caracteres
        rfc += letraInicial;
        rfc += primeraVocalInterna;
        rfc += inicialApellidoMaterno;
        rfc += inicialNombre;

        // Se ejecuta la comparación de palabras que podrían ser antisonantes o malas palabras
        rfc = corregirRFC(rfc);

        // Se obtienen los dos dígitos del año de fecha de nacimiento (YYYY-MM-DD)
        string anio = fechaNacimiento.substr(2, 2);

        // Se obtienen el mes y día de fecha de nacimiento
        string mes = fechaNacimiento.substr(5, 2);
        string dia = fechaNacimiento.substr(8, 2);

        // Realizada la corrección del RFC se sigue creando la cadena con los números
        rfc += anio;
        rfc += mes;
        rfc += dia;

        return rfc;
    }
};

int main() {
    CalculadorRFC procesador;

    string nombre, apellidoPaterno, apellidoMaterno, fechaNacimiento;

    // Entrada de datos
    cout << "Calculo de RFC" << endl;
    cout << "Introduce tu nombre: ";
    getline(cin, nombre);
    nombre = aMayusculas(nombre); 

    cout << "Introduce tu apellido paterno: ";
    getline(cin, apellidoPaterno);
    apellidoPaterno = aMayusculas(apellidoPaterno); 

    cout << "Introduce tu apellido materno (Si no cuentas con el apellido materno, presione Enter): ";
    getline(cin, apellidoMaterno);
    apellidoMaterno = aMayusculas(apellidoMaterno); 

    cout << "Ingresa tu fecha de nacimiento en el siguiente formato (YYYY-MM-DD): ";
    getline(cin, fechaNacimiento);

    // Cálculo y despliegue del resultado
    string rfc = procesador.calcularRFC(nombre, apellidoPaterno, apellidoMaterno, fechaNacimiento);
    cout << "\nTu RFC sin homoclave es: " << rfc << endl;

    return 0;
}