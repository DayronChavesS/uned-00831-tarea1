//INCLUIR LIBRERÍAS
#include <iostream> //Librería fundamental de C++
#include <cstdlib> //Números aleatorios

//Define el contexto en que son creados los nombres.
using namespace std;

//Declaramos los números de filas y columnas como una constante entera igual a 10
const int filas = 10;
const int columnas = 10;

//PROTOTIPO DE FUNCIONES
int matriz_aleatoria ( int [][columnas], int, int); //Esta es la función que genera 500 números aleatorios
int numero_a_letra ( int [][columnas], char [][columnas], int, int, int); //Esta es la función que recoge un numero y lo convierte en una letra

//FUNCIÓN PRINCIPAL
int main(){

    //Declaramos la matriz original con elementos enteros
    int matriz_original[filas][columnas];
    //Declaramos la matriz de destino con elementos de caracteres (letras)
    char matriz_destino[filas][columnas];
    //Declaramos la variable que guarda los enteros divisores de los elementos de la matriz original
    int entero_divisor = 0;

    //Llamamos a la función que genera números aleatorios en la matriz original
    matriz_aleatoria ( matriz_original, filas, columnas );

    //Encontramos los enteros divisores de la matriz generada
    //Creamos una estructura "For" anidada que obtiene todos los elementos de la matriz
    for ( int i = 0; i < filas; i++ ){

        for ( int j =0 ; j < columnas; j++){

            //Ya que es un bucle, este variable siempre debe empezar en 0.
            entero_divisor = 0;

            //X es un asistente que permite ir sumando números a los enteros divisores, esta delimitado de 1 a 500.
            for ( int X = 1; X < 500; X++)

                //La forma de encontrar los enteros divisores es a través de un modulo que siempre de como residuo 0.
                if ( matriz_original[i][j] % X == 0 )

                    //Se van sumando los divisores hasta que ya no quede ninguno.
                    //Nótese que un numero siempre es divisible por si mismo.
                    entero_divisor = entero_divisor + X;
        }
    }

    //Llamamos a la función que recibe un numero y lo convierte en una letra
    numero_a_letra( matriz_original, matriz_destino, filas, columnas, entero_divisor );


    //Después de procesada toda la información, imprimimos las matrices en pantalla.
    //Presentación:
    cout << "Universidad Estatal a Distancia" << endl;
    cout << "Introducción a la Programación - 000831" << endl;
    cout << "Segundo Cuatrimestre del año 2020" << endl;
    cout << "Estudiante: Dayron Antony Chaves Sandoval" << endl;
    cout << "Tarea #1" << endl;
    cout << "Fecha: 12 de Julio del año 2020" << endl;
    cout << "\n" << "Este programa creara una matriz aleatoria y juzgara sus números en función de la suma de sus divisores enteros" << endl;
    cout << "A = Abundante" << endl;
    cout << "D = Deficiente" << endl;
    cout << "P = Perfecto" << endl;

    //Separador
    cout << "\n" << "--------------------------------------------------------------------------------------------" << "\n" << endl;

    //Imprimir matriz original en pantalla
    cout << "Matriz original:" << endl;
        for ( int i = 0; i < filas; i++ ){
            for ( int j = 0; j < columnas; j++ ){
                cout << matriz_original[i][j] << "  ";
                }
                cout << "\n";
                }

    //Separador
    cout << "\n" << "--------------------------------------------------------------------------------------------" << "\n" << endl;

    //Imprimir la matriz de destino en pantalla
    cout << "Matriz de destino:" << endl;
        for ( int i = 0; i < filas; i++ ){
            for ( int j = 0; j < columnas; j++){
                cout << matriz_destino[i][j] << "  ";
                }
                cout << "\n";
                }

 //Finaliza el programa
 return 0;
}


//DEFINICIÓN DE FUNCIONES


//FUNCIÓN 1: GENERAR NÚMEROS ALEATORIOS DE 1 A 500 EN LA MATRIZ ORIGINAL
int matriz_aleatoria ( int matriz_original[][columnas], int filas, int columnas ){
    //Creamos una estructura for anidada que obtiene todos los elementos de la matriz
    for ( int i = 0; i < filas; i++){
        for( int j = 0; j < columnas; j++){
        //Se define que la matriz original se llenara de números aleatorios entre 1 y 500.
        //Hay que sumarle (1), de lo contrario, habran probabilidades de que aparezca el numero (0), y no es posible dividir ese numero.
            matriz_original[i][j] = 1 + rand() % 500;
        }
    }
 //se sale de la función
 return 0;
}

//FUNCIÓN 2: FUNCIÓN QUE OBTIENE UN NUMERO DE LA MATRIZ Y DEVUELVE UNA LETRA
int numero_a_letra ( int matriz_original[][columnas], char matriz_destino[][columnas], int filas, int columnas, int entero_divisor){
    //Creamos una estructura "For" anidada que obtiene todos los elementos de la matriz
    for ( int i = 0; i < filas; i++){
        for ( int j = 0; j < columnas; j++){

            if ( entero_divisor > matriz_original[i][j] )
                matriz_destino[i][j] = 'A'; //Si la suma de los divisores es mayor que el elemento de la matriz original, entonces es "Abundante"

            else if ( matriz_original[i][j] > entero_divisor )
                matriz_destino[i][j]= 'D'; //Si el elemento de la matriz original es mayor que la suma de los divisores, entonces es "Deficiente"

            else
                matriz_destino[i][j]= 'P'; //Si los dos casos anteriores han sido descartados, es seguro que el numero es perfecto.
        }
    }
 //se sale de la función
 return 0;
}
