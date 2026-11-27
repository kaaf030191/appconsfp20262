#include <iostream>
#include <windows.h>

void moverCursor(int fila, int col) {
	if (fila < 1) fila = 1;
	if (col < 1) col = 1;
	std::cout << "\033[" << fila << ";" << col << "H";
}

int main() {
	int x = 1, y = 1;
	
	moverCursor(y, x);
	std::cout << "X";
	
	HANDLE hInput = GetStdHandle(STD_INPUT_HANDLE);
	
	if (hInput == INVALID_HANDLE_VALUE) {
		return 1;
	}
	
	DWORD modoAnterior = 0;
	GetConsoleMode(hInput, &modoAnterior);
	SetConsoleMode(hInput, ENABLE_EXTENDED_FLAGS | ENABLE_WINDOW_INPUT);
	
	INPUT_RECORD registro;
	DWORD leidos = 0;
	
	while (true) {
		if (!ReadConsoleInput(hInput, &registro, 1, &leidos) || leidos == 0) {
			continue;
		}
		
		if (registro.EventType == KEY_EVENT) {
			const KEY_EVENT_RECORD& tecla = registro.Event.KeyEvent;
			
			// bKeyDown == FALSE indica que la tecla se solto (key up)
			if (!tecla.bKeyDown) {
				if (tecla.wVirtualKeyCode == VK_RIGHT) {
					moverCursor(y, x);
					std::cout << " ";
					
					x++;
					
					moverCursor(y, x);
					std::cout << "X";
				}
				
				if (tecla.wVirtualKeyCode == VK_LEFT) {
					moverCursor(y, x);
					std::cout << " ";
					
					x--;
					
					moverCursor(y, x);
					std::cout << "X";
				}
				
				if (tecla.wVirtualKeyCode == VK_ESCAPE) {
					std::cout << "Saliendo...\n";
					break;
				}
			}
		}
	}
	
	SetConsoleMode(hInput, modoAnterior);
	return 0;
}
