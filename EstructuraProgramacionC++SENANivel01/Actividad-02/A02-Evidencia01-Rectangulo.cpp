#include <iostream>

using namespace std;

int main()
{
    // =====================================
    // Declaración de variables
    // =====================================

    float base, altura, area;

    // =====================================
    // Interfaz de entrada
    // =====================================

    cout << "=======================================" << endl;
    cout << "   CALCULO DEL AREA DE UN RECTANGULO   " << endl;
    cout << "=======================================" << endl;   

    cout << "Digite la base: " << endl;
    cin >> base;
    cout << endl;

    cout << "Digite la altura: " << endl;
    cin >> altura;
    cout << endl;

    // Calculo del area
    area = base * altura;

    // Limpieza de pantalla
    system("cls");

    // =====================================
    // Interfaz de salida
    // =====================================

    cout << "=======================================" << endl;
    cout << "       LA AREA DEL RECTANGULO ES:      " << endl;
    cout << "=======================================" << endl; 

    cout << "Area: " << area << endl;

    system("pause");

    /*
    Nombre y apellidos: Nicolas Ospina Mendivelso
    Correo electrónico registrado en SofiaPlus: niospiname@gmail.com
    */
   
    return EXIT_SUCCESS;
}