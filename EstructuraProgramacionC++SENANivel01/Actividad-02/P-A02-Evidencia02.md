<div align="center">

**SERVICIO NACIONAL DE APRENDIZAJE – SENA**

**Programa de formación:** Estructura del Lenguaje de Programación en C++ Nivel I

**Actividad:** Actividad 2 – Evidencia 2: Estudio de caso parte II.

**Título:** Desarrollo de una aplicación para la administración de venta de zapatos.

**Aprendiz:** Nicolas Ospina Mendivelso

**Instructor:** Jose Elias Rojas Castillo

**Fecha:** [30 / Noviembre / 2026]

</div>

# Tabla de contenido

1. [Estudio de caso](#1-estudio-de-caso)
2. [Definición de variables](#2-definición-de-variables)
3. [Código fuente](#3-código-fuente)
4. [Capturas de pantalla](#4-capturas-de-pantalla)
5. [Conclusión](#5-conclusión)

# 1. Estudio de caso
Sofía es estudiante de una carrera técnica en sistemas de computación y requiere un ingreso extra para amortiguar sus gastos personales. 

Ella se ha encontrado con una oportunidad en Internet donde le ofrecen zapatos al por mayor y a un buen precio. Ella decide desarrollar una aplicación en el lenguaje C++ que le ofrezca realizar cálculos para determinar costos, margen de ganancias y proyectar sus ventas. 

En este programa a desarrollar, el aprendiz desempeñará el rol de compañero (a) y socio (a) de Sofía y le ayudará con su propósito.

# 2. Definición de variables

Las variables utilizadas en el código se presentan en la siguiente tabla:

| Variable             | Tipo de dato | Descripción                                                                                                           |
| -------------------- | ------------ | --------------------------------------------------------------------------------------------------------------------- |
| `referencia`         | `int`        | Almacena el número de referencia que identifica el zapato.                                                            |
| `descripcion`        | `char[30]`   | Almacena una descripción del producto, con una capacidad máxima de 29 caracteres más el carácter nulo de terminación. |
| `talla`              | `int`        | Almacena la talla del zapato.                                                                                         |
| `disponibilidad`     | `char`       | Almacena un carácter que indica si el producto está disponible para la venta (S/N).                                   |
| `cantidad`           | `int`        | Almacena la cantidad de zapatos que se desean adquirir o comercializar.                                               |
| `costo`              | `int`        | Almacena el costo de adquisición de una unidad del producto.                                                          |
| `precioVenta`        | `int`        | Almacena el precio establecido para la venta de una unidad del producto.                                              |
| `costoTotal`         | `float`      | Almacena el costo de adquisición correspondiente a todas las unidades.                                                |
| `precioTotal`        | `float`      | Almacena el valor total de venta de todas las unidades.                                                               |
| `utilidadUnidad`     | `float`      | Almacena la diferencia entre el precio de venta y el costo de adquisición de una unidad.                              |
| `utilidadTotal`      | `float`      | Almacena la utilidad obtenida al comercializar la totalidad de las unidades.                                          |
| `porcentajeUtilidad` | `float`      | Almacena el porcentaje de utilidad por unidad con respecto al costo de adquisición.                                   |

<figure>
    <figcaption style="text-align: justify;">
        <i><b>Tabla 1.</b> Variables utilizadas en el proyecto.</i>
    </figcaption>
</figure>

# 3. Código fuente

A continuación, se presenta el código fuente desarrollado en C++.

```cpp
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
```

# 4. Capturas de pantalla

<figure>  
    <center> 
        <img src="Imagenes/InterfazEntrada.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 1. </b> Interfaz de entrada de datos. </i> </figcaption> 
    </center> 
</figure>

<figure>  
    <center> 
        <img src="Imagenes/InterfazSalida.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 2. </b> Interfaz de salida de datos. </i> </figcaption> 
    </center> 
</figure>

# 5. Conclusión

El desarrollo de esta aplicación permitió ampliar los conocimientos adquiridos sobre el lenguaje de programación C++, incorporando expresiones matemáticas para resolver un problema relacionado con la administración y comercialización de productos.

