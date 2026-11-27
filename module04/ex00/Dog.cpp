#include "Dog.hpp"

Dog::Dog() {
	this->type = "Dog";
	std::cout << "New Dog instance created" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
	std::cout << "New Dog instance created via copy constructor" << std::endl;
}

Dog::~Dog() {
	std::cout << "Instance of Dog destroyed." << std::endl;
}

Dog& Dog::operator=(const Dog &other) {
	if (this != &other) {
		this->type = other.type;
	}
	return *this;
}

void Dog::makeSound() const {
	std::cout << "Woof Woof!" << std::endl;
}

std::string Dog::getType() const {
	return this->type;
}
