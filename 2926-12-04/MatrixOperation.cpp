#include <iostream>

int main(int argc, char *argv[]) {
	const unsigned int rows = 3, columns = 3;
	
	int matrix[rows][columns] = {
		{1, 2, 3},
		{4, 5, 6},
		{7, 8, 9}
	};
	
	for(unsigned int i = 0; i < rows; i++) {
		for(unsigned int j = 0; j < columns; j++) {
			std::cout << matrix[i][j] << "\t";
		}
		
		std::cout << std::endl;
	}
	
	std::cout << "==========================" << std::endl;
	
	for(unsigned int i = 0; i < rows; i++) {
		for(unsigned int j = 0; j < columns; j++) {
			if((i == 0 && j == 0) || (i == 0 && j == columns - 1) || (i == rows - 1 && j == 0) || (i == rows - 1 && j == columns - 1)) {
				std::cout << matrix[i][j] << "\t";
			}
		}
	}
	
	std::cout << "\n==========================" << std::endl;
	
	for(unsigned int i = 0; i < rows; i++) {
		for(unsigned int j = 0; j < columns; j++) {
			if(i == j) {
				std::cout << matrix[i][j] << "\t";
			}
		}
	}
	
	std::cout << "\n==========================" << std::endl;
	
	int result = 0;
	
	for(unsigned int i = 0; i < rows; i++) {
		for(unsigned int j = 0; j < columns; j++) {
			if(i == 0 || i == rows - 1 || j == 0 || j == columns - 1) {
				result += matrix[i][j];
			}
		}
	}
	
	std::cout << std::endl << std::endl << "Resultado de la suma del borde: " << result;
	
	return 0;
}
