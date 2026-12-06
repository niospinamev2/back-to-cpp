<div align="center">

**SERVICIO NACIONAL DE APRENDIZAJE – SENA**

**Programa de formación:** Estructura del Lenguaje de Programación en C++ Nivel I

**Actividad:** Actividad 1 – Evidencia 2: Estudio de caso.

**Título:** Desarrollo de una aplicación para el cálculo de áreas de figuras geométricas mediante funciones en C++.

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

Las fórmulas para hallar el área de las figuras geométricas planas son una buena práctica para realizar operaciones básicas, teniendo en cuenta la organización de los
operadores y operandos.

A partir de las formulas dadas en la Tabla 1, implementar una aplicación por cada formula; la cual debe contener una interfaz de entrada de datos que solicite los datos para cada una de las variables necesarias, calcule el área, limpie la pantalla y utilizando una interfaz de salida, se muestre el nombre de la figura geométrica y el valor del área correspondiente.


| Figura geométrica | Fórmula matemática | Descripción |
|---|---|---|
| Rectángulo | $A=b \times h$ | Base multiplicada por altura. |
| Triángulo | $A=\frac{b \times h}{2}$ | Base multiplicada por altura y dividida entre dos. |
| Rombo | $A=\frac{D \times d}{2}$ | Producto de las diagonales dividido entre dos. |
| Paralelogramo | $A=b \times h$ | Base multiplicada por altura. |
| Trapecio | $A=\frac{(B+b)\times h}{2}$ | Suma de las bases multiplicada por la altura y dividida entre dos. |
| Círculo | $A=\pi \times r^2$ | Constante PI multiplicada por el radio al cuadrado. |

<figure>
    <figcaption style="text-align: justify;">
        <i><b>Tabla 1.</b> Fórmulas matemáticas correspondientes
        al cálculo de áreas de figuras geométricas.</i>
    </figcaption>
</figure>


# 2. Definición de variables

Las variables utilizadas en el programa se presentan en la Tabla 2:

| Variable | Tipo de dato | Descripción |
|---|---|---|
| `opcion` | `int` | Almacena la opción seleccionada por el usuario en el menú principal. |
| `base` | `float` | Almacena la longitud de la base de una figura geométrica. |
| `altura` | `float` | Almacena la altura de la figura geométrica. |
| `dMayor` | `float` | Almacena la longitud de la diagonal mayor del rombo. |
| `dMenor` | `float` | Almacena la longitud de la diagonal menor del rombo. |
| `bMayor` | `float` | Almacena la longitud de la base mayor del trapecio. |
| `bMenor` | `float` | Almacena la longitud de la base menor del trapecio. |
| `radio` | `float` | Almacena el radio del círculo. |
| `area` | `float` | Almacena el resultado obtenido en cada operación matemática. |

<figure>
    <figcaption style="text-align: justify;">
        <i><b>Tabla 2.</b> Variables utilizadas en el proyecto.</i>
    </figcaption>
</figure>

**Nota:** Las variables geométricas se declaran localmente dentro de cada función, por lo que su uso se limita al bloque funcional correspondiente.

# 3. Código fuente

A continuación, se presenta el código fuente desarrollado en C++.

```cpp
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
```

# 4. Capturas de pantalla

<figure>  
    <center> 
        <img src="Imagenes/InterfazEntrada.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 1. </b> Menu para seleccionar la figura geométrica. </i> </figcaption> 
    </center> 
</figure>

## Interfaz área rectángulo

<figure>  
    <center> 
        <img src="Imagenes/01InterfazEntradaRectangulo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 2. </b> Interfaz de entrada de datos área rectángulo. </i> </figcaption> 
    </center> 
</figure>

<figure>  
    <center> 
        <img src="Imagenes/01InterfazSalidaRectangulo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 3. </b> Interfaz de salida de datos área rectángulo. </i> </figcaption> 
    </center> 
</figure>

## Interfaz área triángulo

<figure>  
    <center> 
        <img src="Imagenes/02InterfazEntradaTriangulo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 4. </b> Interfaz de entrada de datos área triángulo. </i> </figcaption> 
    </center> 
</figure>

<figure>  
    <center> 
        <img src="Imagenes/02InterfazSalidaTriangulo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 5. </b> Interfaz de salida de datos área triángulo. </i> </figcaption> 
    </center> 
</figure>

## Interfaz área rombo

<figure>  
    <center> 
        <img src="Imagenes/03InterfazEntradaRombo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 6. </b> Interfaz de entrada de datos área rombo. </i> </figcaption> 
    </center> 
</figure>

<figure>  
    <center> 
        <img src="Imagenes/03InterfazSalidaRombo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 7. </b> Interfaz de salida de datos área rombo. </i> </figcaption> 
    </center> 
</figure>

## Interfaz área paralelogramo

<figure>  
    <center> 
        <img src="Imagenes/04InterfazEntradaParalelogramo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 8. </b> Interfaz de entrada de datos área paralelogramo. </i> </figcaption> 
    </center> 
</figure>

<figure>  
    <center> 
        <img src="Imagenes/04InterfazSalidaParalelogramo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 9. </b> Interfaz de salida de datos área paralelogramo. </i> </figcaption> 
    </center> 
</figure>

## Interfaz área trapecio

<figure>  
    <center> 
        <img src="Imagenes/05InterfazEntradaTrapecio.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 10. </b> Interfaz de entrada de datos área trapecio. </i> </figcaption> 
    </center> 
</figure>

<figure>  
    <center> 
        <img src="Imagenes/05InterfazSalidaTrapecio.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 11. </b> Interfaz de salida de datos área trapecio. </i> </figcaption> 
    </center> 
</figure>

## Interfaz área circulo

<figure>  
    <center> 
        <img src="Imagenes/06InterfazEntradaCirculo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 12. </b> Interfaz de entrada de datos área círculo. </i> </figcaption> 
    </center> 
</figure>

<figure>  
    <center> 
        <img src="Imagenes/06InterfazSalidaCirculo.png" style="width:100%"> 
        <figcaption style="text-align: justify;"> 
        <i> <b> Fig. 13. </b> Interfaz de salida de datos área círculo. </i> </figcaption> 
    </center> 
</figure>

# 5. Conclusión

El desarrollo de esta aplicación permitió poner en práctica diferentes conceptos del lenguaje de programación C++, como lo son la declaración y utilización de funciones, las estructuras de control y la implementación de expresiones matemáticas.

