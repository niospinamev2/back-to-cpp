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

    int cantidad;

    // Varoables para los calculos matematicos

    float costoTotal;
    float precioTotal;
    float utilidadUnidad;
    float utilidadTotal;
    float porcentajeUtilidad;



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

    cout << "Digite la cantidad de zapatos ..." << endl;
    cin >> cantidad;

    cout << "Digite el costo del zapato ..." << endl;
    cin >> costo;

    cout << "Digite el precio de venta del zapato ..." << endl;
    cin >> precioVenta;

    // Calculos matematicos

    costoTotal = costo * cantidad;
    precioTotal = precioVenta * cantidad;
    utilidadUnidad = precioVenta - costo;
    utilidadTotal = utilidadUnidad * cantidad;
    porcentajeUtilidad = (utilidadUnidad / costo) * 100;

    // Limpieza de pantalla
    system("cls");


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
    // Lo que cuesta obtenerlo
    cout << "COSTO UNIDAD: " << costo << endl;
    cout << "COSTO TOTAL DE " << cantidad << " UNIDADES " << costoTotal << endl;
    // Lo que le cuesta a alguien adquirirlo
    cout << "PRECIO UNIDAD: " << precioVenta << endl;
    cout << "PRECIO TOTAL DE " << cantidad << " UNIDADES " << precioTotal << endl;
    // Ganancias que obtengo
    cout << "UTILIDAD POR UNIDAD: " << utilidadUnidad << endl;
    cout << "UTILIDAD TOTAL: " << utilidadTotal << endl; 
    cout << "PORCENTAJE DE UTILIDAD: " << porcentajeUtilidad << endl << endl;      


    cout << "GRACIAS POR DIGITAR LA INFORMACION: " << endl;

    system("pause");

    /*
    Nombre y apellido: Nicolas Ospina Mendivelso
    Correo electrónico registrado en SofiaPlus: niospiname@gmail.com
    */
   
    return EXIT_SUCCESS;
}