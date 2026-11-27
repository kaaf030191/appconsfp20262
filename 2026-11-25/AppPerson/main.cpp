#include<iostream>

#include "Person.h"

int main (int argc, char *argv[]) {
	const int quantity = 2;
	
	Person person[quantity];
	
	for(unsigned int i = 0; i < quantity; i++) {
		person[i].insert();
		std::cout << std::endl;
	}
	
	for(unsigned int i = 0; i < quantity; i++) {
		std::cout << "[" << person[i].dni << "] " << person[i].firstName << std::endl;
	}
	
	return 0;
}
