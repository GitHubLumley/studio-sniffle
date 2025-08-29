#include <iostream>
#include <string>
#include "Animal.hpp"

// Grug should learn about classes
int Animal::greetAnimal(int a, std::string name, std::string species) {
	int age = a;
	this->name = name;
	this->species = species;
	std::cout << "Hello " << species << " named " << name << " who is " << age << " years old. Nice to meet Grug!" << std::endl;
	return 0;
}
void Animal::make_sound() {
	if (species == "dog") {
		std::cout << name << " says BORF!" << std::endl;
	}
	else if (species == "cat") {
		std::cout << name << " says MROW!" << std::endl;
	}
	else {
		std::cout << name << " makes a sound grug never heard before!" << std::endl;
	}
}
void Animal::tail_wag() {
	if (species == "dog") {
		std::cout << name << " is wagging tail!" << std::endl;
	}
	else {
		std::cout << name << " does not have a tail to wag!" << std::endl;
	}
}
