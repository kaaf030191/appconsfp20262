#include<iostream>
#include<string>
#include<fstream>
#include<sstream>

double subTotal(int cantidad, double precio) {
	return cantidad * precio;
}

std::string clasificar(double monto) {
//	string category;
//	
//	if(monto >= 100) {
//		category = "Alta";
//	}
//	
//	if(monto < 100 && monto >= 50) {
//		category = "Media";
//	}
//	
//	if(monto < 50) {
//		category = "Baja";
//	}
//	
//	return category;
	
	return monto >= 100 ? "Alta" : ((monto < 100 && monto >= 50) ? "Media" : "Baja");
}

int main (int argc, char *argv[]) {
	std::string inputPath = "C:/Users/LENOVO/Downloads/ventas.txt";
	
	std::string line;
	std::string word;
	
	unsigned short int id;
	unsigned int quantity;
	double price;
	
	double totalSale = 0;
	unsigned int saleQuantity = 0;
	unsigned int saleUnit = 0;
	double saleAverage;
	
	unsigned short int maxId;
	double maxPrice = -1;
	std::string maxCategory;
	
	unsigned short int index;
	
	std::ifstream myFile(inputPath);
	
	if(!myFile.is_open()) {
		std::cout << "El archivo no se pudo abrir";
	} else {
		while(getline(myFile, line)) {
			std::stringstream ss(line);
			
			index = 0;
			
			while(getline(ss, word, ' ')) {
				switch(index) {
				case 0:
					id = std::stoi(word);
					break;
				case 1:
					quantity = std::stoi(word);
					break;
				case 2:
					price = std::stod(word);
					break;
				}
				
				index++;
			}
			
			if(maxPrice < subTotal(quantity, price)) {
				maxId = id;
				maxPrice = subTotal(quantity, price);
			}
			
			totalSale += subTotal(quantity, price);
			saleQuantity++;
			saleUnit += quantity;
		}
	}
	
	saleAverage = totalSale / saleQuantity;
	maxCategory = clasificar(maxPrice);
	
	myFile.close();
	
	std::cout << "CIERRE DE CAJA" << std::endl
		<< "Total recaudado: S/" << totalSale << std::endl
		<< "Número de ventas: " << saleQuantity << std::endl
		<< "Unidades vendidas: " << saleUnit << std::endl
		<< "Promedio por venta: S/" << saleAverage << std::endl
		<< "Venta de mayor monto: código " << maxId << " (S/" << maxPrice << " - " << maxCategory << ")";
	
	std::ofstream writeMyFile("cierre.txt");
	
	writeMyFile << "CIERRE DE CAJA" << std::endl
		<< "Total recaudado: S/" << totalSale << std::endl
		<< "Número de ventas: " << saleQuantity << std::endl
		<< "Unidades vendidas: " << saleUnit << std::endl
		<< "Promedio por venta: S/" << saleAverage << std::endl
		<< "Venta de mayor monto: código " << maxId << " (S/" << maxPrice << " - " << maxCategory << ")";
	
	writeMyFile.close();
	
	return 0;
}
