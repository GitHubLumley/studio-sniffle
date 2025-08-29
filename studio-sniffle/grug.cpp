#include <iostream>
#include <string>
#include <vector>
#include <map>
#include "Animal.hpp"

int main() {//begin main
	// This program is a simple C++ application that helps Grug understand C++.
	// 
	// Print "Hello, Grug!" to the console
	std::cout << "Hello, Grug!" << std::endl;
	// Grug should learn about variables
	int grug_age = 28;
	// Grug should learn about strings
	std::string grug_name = "Grug";
	std::cout << "Grug name is " << grug_name << " and " << grug_name << " is " << grug_age << " years old." << std::endl;
	// Grug should learn about vectors
	std::vector<std::string> grug_friends = { "Ugg", "Nug", "Tug" };
	std::cout << grug_name << "'s friends are: ";
	for (const auto& friend_name : grug_friends) {
		std::cout << friend_name << " and ";
	}//end for
	std::cout << "grug can only remember a few friends." << std::endl;
	//now grug should learn about maps
	std::map<std::string, int> grug_friend_ages;
	grug_friend_ages["Ugg"] = 30;
	grug_friend_ages["Nug"] = 30;
	grug_friend_ages["Tug"] = 30;
	std::cout << grug_name << "'s friends and their ages are: " << std::endl;
	for (const auto& pair : grug_friend_ages) {
		std::cout << pair.first << " is " << pair.second << " years old." << std::endl;
	}//end for
	// Grug should learn about functions
	auto grug_greet = [](const std::string& name) {
		std::cout << "Hello, " << name << "! Nice to meet Grug" << std::endl;
	};//end lambda
	grug_greet("World");
	// Grug know about conditionals
	if (grug_age < 30) {
		std::cout << grug_name << " is awesome!" << std::endl;
	}
	else{
		std::cout << grug_name << " is still awesome!" << std::endl;
	}
	// Grug already know about loops
	for (int i = 0; i < 3; ++i) {
		std::cout << grug_name << " is learning C++!" << std::endl;
	}
	std::cout << "Grug has learned some C++ basics!" << std::endl;
	std::cout << "Grug also repeat alot." << std::endl;
	// Grug should learn about comments
	// This is a single line comment
	/* This is a 
	   multi-line comment */

	// Grug should learn about classes
	std::cout << "Grug sees a dog approaching." << std::endl;
	std::cout << "Grug wants to greet the dog.\nGrug must befriend and name dog first." << std::endl;
	Animal grug_pet;
	grug_pet.name = "Aspen";
	grug_pet.species = "dog";
	grug_pet.age = 4;
	grug_pet.greetAnimal(grug_pet.age, grug_pet.name, grug_pet.species);
	grug_pet.tail_wag();
	grug_pet.make_sound();
	// End of program. Grug is happy
	return 0;
}//end main
