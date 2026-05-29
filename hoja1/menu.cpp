#include "pch.h"
#include "menu.h"
#include "utils.h"
#include "ejercicio.h"

using namespace System;

bool opcionValida(int opcion) {
    return (opcion >= 1 && opcion <= 45);
}

int mostrarMenuPrincipal() {
    int opcion = 0;
    String^ entrada;
    bool esValido = false;

    do {
        limpiarPantalla();

        mostrarTitulo();

        Console::ForegroundColor = ConsoleColor::White;
        Console::WriteLine();
        Console::WriteLine(" [1-44] Seleccione el numero de ejercicio que desea ejecutar");
        Console::WriteLine(" [45] Salir");
        Console::WriteLine();

        Console::ForegroundColor = ConsoleColor::Yellow;
        Console::Write(" Seleccione una opcion: ");
        Console::ForegroundColor = ConsoleColor::White;

        entrada = Console::ReadLine();

        esValido = false;

        if (entrada->Length > 0) {
            bool soloDigitos = true;

            for (int i = 0; i < entrada->Length; i++) {
                if (!Char::IsDigit(entrada[i])) {
                    soloDigitos = false;
                    break;
                }
            }

            if (soloDigitos) {
                opcion = Int32::Parse(entrada);
                esValido = opcionValida(opcion);
            }
        }

        if (!esValido) {
            Console::ForegroundColor = ConsoleColor::Red;
            Console::WriteLine(" Opcion invalida. Ingrese un numero del 1 al 45.");
            Console::ResetColor();
            pausar(1000);
        }

    } while (!esValido);

    Console::ResetColor();
    return opcion;
}

void ejecutarOpcion(int opcion) {
    limpiarPantalla();

    switch (opcion) {
    case 1:
        ejercicio1();
        break;

    case 2:
        ejercicio2();
        break;

    case 3:
        ejercicio3();
        break;

    case 4:
        ejercicio4();
        break;

    case 5:
        ejercicio5();
        break;

    case 6:
        ejercicio6();
        break;

    case 7:
        ejercicio7();
        break;

    case 8:
        ejercicio8();
        break;

    case 9:
        ejercicio9();
        break;

    case 10:
        ejercicio10();
        break;

    case 11:
        ejercicio11();
        break;

    case 12:
        ejercicio12();
        break;

    case 13:
        ejercicio13();
        break;

    case 14:
        ejercicio14();
        break;

    case 15:
        ejercicio15();
        break;

    case 16:
        ejercicio16();
        break;

    case 17:
        ejercicio17();
        break;

    case 18:
        ejercicio18();
        break;

    case 19:
        ejercicio19();
        break;

    case 20:
        ejercicio20();
        break;

    case 21:
        ejercicio21();
        break;

    case 22:
        ejercicio22();
        break;

    case 23:
        ejercicio23();
        break;

    case 24:
        ejercicio24();
        break;

    case 25:
        ejercicio25();
        break;

    case 26:
        ejercicio26();
        break;

    case 27:
        ejercicio27();
        break;

    case 28:
        ejercicio28();
        break;

    case 29:
        ejercicio29();
        break;

    case 30:
        ejercicio30();
        break;

    case 31:
        ejercicio31();
        break;

    case 32:
        ejercicio32();
        break;

    case 33:
        ejercicio33();
        break;

    case 34:
        ejercicio34();
        break;

    case 35:
        ejercicio35();
        break;

    case 36:
        ejercicio36();
        break;

    case 37:
        ejercicio37();
        break;

    case 38:
        ejercicio38();
        break;

    case 39:
        ejercicio39();
        break;

    case 40:
        ejercicio40();
        break;

    case 41:
        ejercicio41();
        break;

    case 42:
        ejercicio42();
        break;

    case 43:
        ejercicio43();
        break;

    case 44:
        ejercicio44();
        break;

    case 45:
        limpiarPantalla();
        Console::ForegroundColor = ConsoleColor::Yellow;
        Console::WriteLine();
        Console::WriteLine(" ¡Hasta la proxima!");
        Console::ResetColor();
        Console::WriteLine();
        pausar(1500);
        break;

    default:
        Console::ForegroundColor = ConsoleColor::Red;
        Console::WriteLine(" Ejercicio no disponible.");
        Console::ResetColor();
        pausar(1000);
        break;
    }

    if (opcion != 45) {
        Console::WriteLine();
        Console::ForegroundColor = ConsoleColor::Gray;
        Console::WriteLine(" Presione una tecla para volver al menu...");
        Console::ResetColor();
        Console::ReadKey();
    }
}