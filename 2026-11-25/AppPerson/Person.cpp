#ifndef PERSON_CPP
#define PERSON_CPP

#include<iostream>

#include "Person.h"

void Person::insert() {
	std::cout << "Ingrese DNI: ";
	getline(std::cin, dni);
	std::cout << "Ingrese Nombres: ";
	getline(std::cin, firstName);
	std::cout << "Ingrese Apellidos: ";
	getline(std::cin, surName);
}

#endif
