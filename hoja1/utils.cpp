#include "pch.h"
#include "utils.h"

void limpiarPantalla() {
	Console::Clear();
}

void pausar(int ms) {
	Thread::Sleep(ms);
}

void mostrarTitulo() {
	Console::ForegroundColor = ConsoleColor::Cyan;
	mostrarLinea(42, '*');
	Console::WriteLine(" EJERCICIOS DE LA HOJA 1");
	mostrarLinea(42, '*');
	Console::ResetColor();
}

void esperarEnter() {
	Console::ForegroundColor = ConsoleColor::DarkGray;
	Console::WriteLine("\n Presiona Enter para continuar...");
	Console::ResetColor();
	Console::ReadLine();
}
void mostrarLinea(int n, char c) {
	for (int i = 0; i < n; i++)
		Console::Write((wchar_t)c);
	Console::WriteLine();
}
