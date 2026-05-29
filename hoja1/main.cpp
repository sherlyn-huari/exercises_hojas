#include "pch.h"
#include "menu.h"
#include "utils.h"

using namespace System;

int main(cli::array<System::String^>^ args) {
    Console::CursorVisible = false;

    int opcion = 0;

    do {
        opcion = mostrarMenuPrincipal();
        ejecutarOpcion(opcion);

    } while (opcion != 45);

    return 0;
}
