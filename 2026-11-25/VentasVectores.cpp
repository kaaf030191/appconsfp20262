#include <iostream>

int main(int argc, char *argv[]) {
	const int salesQuantity = 3;
	
	float sales[salesQuantity];
	float totalSales = 0;
	float maxSale = -1;
	float minSale = 0;
	bool isSetMinSale = false;
	
	
	for(unsigned int i = 0; i < salesQuantity; i++) {
		std::cout << "Ingrese la venta N° " << (i + 1) << ": ";
		std::cin >> sales[i];
	}
	
	for(unsigned int i = 0; i < salesQuantity; i++) {
		totalSales += sales[i]; //totalSales = totalSales + sales[i];
		
		if(!isSetMinSale) {
			minSale = sales[i];
			
			isSetMinSale = true;
		}
		
		if(minSale > sales[i]) {
			minSale = sales[i];
		}
		
		if(maxSale < sales[i]) {
			maxSale = sales[i];
		}
	}
	//v1[] = {1, 2, 3} - v2[] = {4, 5, 6} => vr[] = {5, 7, 9}
	
	std::cout << std::endl;
	
	std::cout << "Total de ventas: " << totalSales << std::endl;
	std::cout << "Venta mayor: " << maxSale << std::endl;
	std::cout << "Venta menor: " << minSale << std::endl;
	
	return 0;
}
