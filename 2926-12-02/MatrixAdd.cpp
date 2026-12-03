#include <iostream>

int main(int argc, char *argv[]) {
	int m1[100][100], m2[100][100], r[100][100];
	unsigned int rows, columns;
	
	std::cout << "Filas para la matriz: ";
	std::cin >> rows;
	
	std::cout << "Columnas para la matriz: ";
	std::cin >> columns;
	
	std::cout << std::endl;
	
	for(unsigned int i = 0; i < rows; i++) {
		for(unsigned int j = 0; j < columns; j++) {
			std::cout << "M1[" << i << "][" << j << "] = ";
			std::cin >> m1[i][j];
		}
		
		std::cout << std::endl;
	}
	
	std::cout << "--------------------" << std::endl << std::endl;
	
	for(unsigned int i = 0; i < rows; i++) {
		for(unsigned int j = 0; j < columns; j++) {
			std::cout << "M2[" << i << "][" << j << "] = ";
			std::cin >> m2[i][j];
		}
		
		std::cout << std::endl;
	}
	
	std::cout << "--------SUMA--------" << std::endl << std::endl;
	
	for(unsigned int i = 0; i < rows; i++) {
		for(unsigned int j = 0; j < columns; j++) {
			r[i][j] = m1[i][j] + m2[i][j];
		}
	}
	
	for(unsigned int i = 0; i < rows; i++) {
		for(unsigned int j = 0; j < columns; j++) {
			std::cout << r[i][j] << "\t";
		}
		
		std::cout << std::endl;
	}
	
	return 0;
}
