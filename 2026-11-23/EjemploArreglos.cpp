#include <iostream>

int main(int argc, char *argv[]) {
//	int notas[3];
//	
//	notas[0] = 7;
//	notas[1] = 5;
//	notas[2] = 1;
	
//	int notas[6] = {8, 10,  17, 14, 15, 13};
	int notas[] = {8, 10, 17, 14, 15, 13};
	
	unsigned int elementQuantity = sizeof(notas) / sizeof(notas[0]);
	
	for(unsigned int i = 0; i < elementQuantity; i++) {
		std::cout << notas[i] << std::endl;
	}
	
	return 0;
}
