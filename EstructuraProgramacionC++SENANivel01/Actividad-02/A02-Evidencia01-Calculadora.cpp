#include <iostream>

#define PI 3.14159

using namespace std;

// =====================================
// Declaración de funciones
// =====================================

void areaRectangulo();
void areaTriangulo();
void areaRombo();
void areaParalelogramo();
void areaTrapecio();
void areaCirculo();

int main()
{

    int opcion;

    do
    {
        // Limpieza de pantalla para refrescar el menu
        system("cls");

        // Presentacion del menu
        cout << "======================================" << endl;
        cout << "       CALCULADORA GEOMETRICA         " << endl;
        cout << "======================================" << endl;

        cout << "1. Calcular area de un rectangulo" << endl;
        cout << "2. Calcular area de un triangulo" << endl;
        cout << "3. Calcular area de un rombo" << endl;
        cout << "4. Calcular area de un paralelogramo" << endl;
        cout << "5. Calcular area de un trapecio" << endl;
        cout << "6. Calcular area de un circulo" << endl;
        cout << "0. Salir" << endl;

        cout << "======================================" << endl;
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        system("cls");

        switch(opcion)
        {
            case 1:
                areaRectangulo();
                break;

            case 2:
                areaTriangulo();
                break;

            case 3:
                areaRombo();
                break;

            case 4:
                areaParalelogramo();
                break;

            case 5:
                areaTrapecio();
                break;

            case 6:
                areaCirculo();
                break;

            case 0:
                cout << "Finalizando programa..." << endl;
                break;

            default:
                cout << "Opcion no valida." << endl;
        }


    } while (opcion != 0);
    

    system("pause");

    /*
    Nombre y apellidos: Nicolas Ospina Mendivelso
    Correo electrónico registrado en SofiaPlus: niospiname@gmail.com
    */
   
    return EXIT_SUCCESS;
}

// =====================================
//  Area Rectangulo
// =====================================

void areaRectangulo()
{
    // Declaracion de variables

    float base,altura,area;

    // Interfaz de entrada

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

    // Interfaz de salida

    cout << "=======================================" << endl;
    cout << "       EL AREA DEL RECTANGULO ES:      " << endl;
    cout << "=======================================" << endl; 

    cout << "Area: " << area << endl;

    system("pause");
}

// =====================================
//  Area Triangulo
// =====================================

void areaTriangulo()
{
    // Declaracion de variables

    float base,altura,area;

    // Interfaz de entrada

    cout << "=======================================" << endl;
    cout << "   CALCULO DEL AREA DE UN TRIANGULO    " << endl;
    cout << "=======================================" << endl;   

    cout << "Digite la base: " << endl;
    cin >> base;
    cout << endl;

    cout << "Digite la altura: " << endl;
    cin >> altura;
    cout << endl;

    // Calculo del area

    area = (base * altura)/2;

    // Limpieza de pantalla
    system("cls");

    // Interfaz de salida

    cout << "=======================================" << endl;
    cout << "        EL AREA DEL TRIANGULO ES:      " << endl;
    cout << "=======================================" << endl; 

    cout << "Area: " << area << endl;

    system("pause");
}

// =====================================
//  Area Rombo
// =====================================

void areaRombo()
{ 
    // Declaracion de variables

    float dMayor,dMenor,area;

    // Interfaz de entrada

    cout << "=======================================" << endl;
    cout << "      CALCULO DEL AREA DE UN ROMBO     " << endl;
    cout << "=======================================" << endl;   

    cout << "Digite la diagonal mayor: " << endl;
    cin >> dMayor;
    cout << endl;

    cout << "Digite la diagonal menor: " << endl;
    cin >> dMenor;
    cout << endl;

    // Calculo del area

    area = (dMayor * dMenor)/2;

    // Limpieza de pantalla
    system("cls");

    // Interfaz de salida

    cout << "=======================================" << endl;
    cout << "          EL AREA DEL ROMBO ES:        " << endl;
    cout << "=======================================" << endl; 

    cout << "Area: " << area << endl;

    system("pause");
}

// =====================================
//  Area Paralelogramo
// =====================================

void areaParalelogramo()
{
    // Declaracion de variables

    float base,altura,area;

    // Interfaz de entrada

    cout << "=======================================" << endl;
    cout << " CALCULO DEL AREA DE UN PARALELOGRAMO  " << endl;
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

    // Interfaz de salida

    cout << "=======================================" << endl;
    cout << "     EL AREA DEL PARALELOGRAMO ES:     " << endl;
    cout << "=======================================" << endl; 

    cout << "Area: " << area << endl;

    system("pause");
}

// =====================================
//  Area Trapecio
// =====================================

void areaTrapecio()
{
    // Declaracion de variables

    float bMayor,bMenor, altura, area;

    // Interfaz de entrada

    cout << "=======================================" << endl;
    cout << "    CALCULO DEL AREA DE UN TRAPECIO    " << endl;
    cout << "=======================================" << endl;   

    cout << "Digite la base mayor: " << endl;
    cin >> bMayor;
    cout << endl;

    cout << "Digite la base menor: " << endl;
    cin >> bMenor;
    cout << endl;

    cout << "Digite la altura: " << endl;
    cin >> altura;
    cout << endl;

    // Calculo del area

    area = altura * (bMenor + bMayor)/2;

    // Limpieza de pantalla
    system("cls");

    // Interfaz de salida

    cout << "=======================================" << endl;
    cout << "        EL AREA DEL TRAPECIO ES:       " << endl;
    cout << "=======================================" << endl; 

    cout << "Area: " << area << endl;

    system("pause");
}

// =====================================
//  Area Trapecio
// =====================================

void areaCirculo()
{
    // Declaracion de variables

    float radio, area;

    // Interfaz de entrada

    cout << "=======================================" << endl;
    cout << "     CALCULO DEL AREA DE UN CIRCULO    " << endl;
    cout << "=======================================" << endl;   

    cout << "Digite el radio: " << endl;
    cin >> radio;
    cout << endl;

    // Calculo del area

    area = PI * radio * radio;

    // Limpieza de pantalla
    system("cls");

    // Interfaz de salida

    cout << "=======================================" << endl;
    cout << "        EL AREA DEL CIRCULO ES:        " << endl;
    cout << "=======================================" << endl; 

    cout << "Area: " << area << endl;

    system("pause");
}