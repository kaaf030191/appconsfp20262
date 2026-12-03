#ifndef MENU_CPP
#define MENU_CPP

#include<iostream>

#include "Menu.h"

int Menu::showMenu() {
	system("cls");
	
	std::cout << "=== MENU PRINCIPAL ===\n";
	std::cout << "1. Registrar un nuevo numero entero\n";
	std::cout << "2. Listar numeros registrados\n";
	std::cout << "3. Buscar numero en todas sus posiciones\n";
	std::cout << "4. Eliminar numero en todas sus posiciones\n";
	std::cout << "0. Salir\n\n";
	std::cout << "Seleccione una opcion: ";
	
	std::cin >> option;
	
	std::cout << std::endl;
	
	return option;
}

#endif
