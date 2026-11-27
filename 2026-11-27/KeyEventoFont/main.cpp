#include<iostream>

void moverCursor(int fila, int col) {
	if(fila < 1) { fila = 1; }
	if(col < 1) { col = 1; }
	
	std::cout << "\033[" << fila << ";" << col << "H";
}

int main() {
	constexpr const char* RESET   = "\033[0m";
//	constexpr const char* ROJO    = "\033[31m";
//	constexpr const char* VERDE   = "\033[32m";
//	constexpr const char* AMARILLO= "\033[33m";
	constexpr const char* AZUL    = "\033[34m";
//	constexpr const char* CIAN    = "\033[36m";
//	constexpr const char* NEGRITA = "\033[1m";
	
	int fila = 1;
	
	std::cout << AZUL;
	
	moverCursor(fila, 1);
	std::cout << "DNI";
	
	moverCursor(fila, 20);
	std::cout << "NOMBRE";
	
	moverCursor(fila, 40);
	std::cout << "APELLIDO";
	
	std::cout << RESET;
	
	fila++;
	
	moverCursor(fila, 1);
	std::cout << "77777777";
	
	moverCursor(fila, 20);
	std::cout << "Kevin Arnold";
	
	moverCursor(fila, 40);
	std::cout << "Arias Figueroa";
	
	fila++;
	
	moverCursor(fila, 1);
	std::cout << "11111111";
	
	moverCursor(fila, 20);
	std::cout << "Marco";
	
	moverCursor(fila, 40);
	std::cout << "Aranibar";

	return 0;
}
