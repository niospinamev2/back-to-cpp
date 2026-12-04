<div align="center">

**SERVICIO NACIONAL DE APRENDIZAJE – SENA**

**Programa de formación:** Estructura del Lenguaje de Programación en C++ Nivel I

**Actividad:** Actividad 1 – Evidencia 2: Estudio de caso.

**Título:** Desarrollo de una aplicación para la administración de venta de zapatos.

**Aprendiz:** Nicolas Ospina Mendivelso

**Instructor:** Jose Elias Rojas Castillo

**Fecha:** [24 / Noviembre / 2026]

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

| Variable | Tipo de dato | Descripción |
|---|---|---|
| `referencia` | `int` | Almacena el número de referencia que identifica el zapato. |
| `descripcion` | `char[30]` | Almacena una descripción del producto, con una capacidad máxima de 30 caracteres |
| `talla` | `int` | Almacena la talla del zapato. |
| `disponibilidad` | `char` | Almacena un carácter que indica si el producto está disponible para la venta (S/N). |
| `costo` | `int` | Almacena el costo de adquisición del zapato. |
| `precioVenta` | `int` | Almacena el precio establecido para la venta del producto. |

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

El desarrollo de esta aplicación permitió poner en práctica los conceptos fundamentales del lenguaje de programación C++, como la declaración de variables, la utilización de diferentes tipos de datos y la implementación de instrucciones de entrada y salida mediante la consola.

