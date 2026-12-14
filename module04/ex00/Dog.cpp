#include "Dog.hpp"

Dog::Dog() {
	this->type = "Dog";
	std::cout << "New " << this->type << " created" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
	std::cout << "The " << this->type << " was copied." << std::endl;
}

Dog::~Dog() {
	std::cout << "The " << this->type << " of class Dog was destroyed." << std::endl;
}

Dog& Dog::operator=(const Dog &other) {
	if (this != &other) {
		Animal::operator=(other);
	}
	return *this;
}

void Dog::makeSound() const {
	std::cout << "Woof Woof!" << std::endl;
}
