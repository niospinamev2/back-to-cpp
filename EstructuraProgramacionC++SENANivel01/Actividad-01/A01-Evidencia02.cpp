#include <iostream>

using namespace std;

int main()
{
    // =====================================
    // Declaración de variables
    // =====================================

    int referencia;
    char descripcion[30];
    int talla;
    char disponibilidad;
    int costo;
    int precioVenta;

    // =====================================
    // Entrada de datos
    // =====================================

    cout << "======================================" << endl;
    cout << "      ADMINISTRAR VENTA DE ZAPATOS    " << endl;
    cout << "======================================" << endl;   
    
    cout << "Digite la referencia del zapato ..." << endl;
    cin >> referencia;
    cin.ignore(256, '\n');

    cout << "Digite una descripcion del zapato ..." << endl;
    cin.getline(descripcion,30);

    cout << "Digite la talla" << endl;
    cin >> talla;

    cout << "Digite la letra si esta disponible o no para la venta S/N ..." << endl;
    cin >> disponibilidad;

    cout << "Digite el costo del zapato ..." << endl;
    cin >> costo;

    cout << "Digite el precio de venta del zapato ..." << endl;
    cin >> precioVenta;


    // =====================================
    // Salida de datos
    // =====================================
    system("cls");
    cout << "=========================================" << endl;
    cout << "LOS DATOS REGISTRADOS SON LOS SIGUIENTES:" << endl;
    cout << "=========================================" << endl << endl;

    cout << "REFERENCIA: " << referencia << endl;
    cout << "DESCRIPCION: "  << descripcion << endl;
    cout << "TALLA: "  << talla << endl;
    cout << "DISPONIBILIDAD: "  << disponibilidad << endl;
    cout << "COSTO: " << costo << endl;
    cout << "PRECIO: " << precioVenta << endl << endl;

    cout << "GRACIAS POR DIGITAR LA INFORMACION: " << endl;

    system("pause");

    /*
    Nombre y apellido: Nicolas Ospina Mendivelso
    Correo electrónico registrado en SofiaPlus: niospiname@gmail.com
    */
   
    return EXIT_SUCCESS;
}