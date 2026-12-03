#include<iostream>

#include "Menu.h"

int main (int argc, char *argv[]) {
	Menu menu;
	
	int x[1000];
	unsigned int elementQuantity = 0;
	
	int numberToSearch;
	
	do {
		switch(menu.showMenu()) {
		case 1:
			std::cout << "Ingrese un número entero: ";
			std::cin >> x[elementQuantity];
			
			elementQuantity++;
			
			break;
			
		case 2:
			for(unsigned int i = 0; i < elementQuantity; i++) {
				std::cout << x[i] << "\t";
			}
			
			std::cout << std::endl << std::endl;
			
			system("pause");
			
			break;
			
		case 3:
			std::cout << "Ingrese el número que desea buscar: ";
			std::cin >> numberToSearch;
			
			std::cout << "Número encontrado en posiciones: ";
			
			for(unsigned int i = 0; i < elementQuantity; i++) {
				if(numberToSearch == x[i]) {
					std::cout << i << "\t";
				}
			}
			
			std::cout << std::endl << std::endl;
			
			system("pause");
				
			break;
			
		case 4:
			std::cout << "Ingrese el número que desea eliminar: ";
			std::cin >> numberToSearch;
			
			for(unsigned int i = 0; i < elementQuantity; i++) {
				if(numberToSearch == x[i]) {
					for(unsigned int j = i; j < elementQuantity - 1; j++) {
						x[j] = x[j + 1];
					}
					
					elementQuantity--;
				}
			}
			
			std::cout << std::endl;
			
			system("pause");
			
			break;
		}
	} while(menu.option != 0);
	
	return 0;
}
