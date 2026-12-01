#include <iostream>

int main(int argc, char *argv[]) {
	int x[1000];
	unsigned int length = 0;
	
	std::cout << "Ingrese la cantidad de elementos que tendrá el vector: ";
	std::cin >> length;
	
	std::cout << std::endl;
	
	for(unsigned int i = 0; i < length; i++) {
		std::cout << "Ingrese el valor para el elemento [" << (i + 1) << "] del vector: ";
		std::cin >> x[i];
	}
	
	std::cout << std::endl;
	
	for(unsigned int i = 0; i < length; i++) {
		if(i == 0) {
			std::cout << "[" << x[i] << "\t";
		} else {
			if(i == length - 1) {
				std::cout << x[i] << "]";
			} else {
				std::cout << x[i] << "\t";
			}
		}
	}
	
	std::cout << std::endl << std::endl;
	
	std::cout << "El primer elemento del vector es: " << x[0] << std::endl;
	std::cout << "El último elemento del vector es: " << x[length - 1] << std::endl;
	
	if(length % 2 != 0) {
		std::cout << "El elemento del medio del vector es: " << x[((int)length/2)] << std::endl;
		/*std::cout << "El elemento del medio del vector es: " << x[(length - 1) / 2] << std::endl;*/
	}
	
	int temp = x[0];
	
	x[0] = x[length - 1];
	x[length - 1] = temp;
	
	std::cout << std::endl;
	
	for(unsigned int i = 0; i < length; i++) {
		if(i == 0) {
			std::cout << "[" << x[i] << "\t";
		} else {
			if(i == length - 1) {
				std::cout << x[i] << "]";
			} else {
				std::cout << x[i] << "\t";
			}
		}
	}
	
	std::cout << std::endl << std::endl;
	
	bool capicua = true;
	int halfLength = ((int) length / 2);
	
//	if(length % 2 == 1){
//		for(unsigned int i = 0;i<(length - 1) / 2 && capicua==true; i++){
//			if(x[i]!=x[length-i-1]){
//				capicua=false;
//			} 
//		} 
//	}else{
//		for(unsigned int i=0;i<length/2 && capicua==true;i++){
//			if(x[i]!=x[length-i-1]){
//				capicua=false;
//			} 
//		} 
//	}
	
	for(int i = 0; i < halfLength; i++) {
		if(x[i] != x[length - 1 - i]) {
			capicua = false;
			
			break;
		}
	}
	
	std::cout << "El vector " << (!capicua ? "NO " : "") << "es palíndromo.";
	
	return 0;
}
