#include "Cat.hpp"

Cat::Cat() {
	this->type = "Cat";
	std::cout << "New Cat instance created" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other) {
	std::cout << "New Cat instance created via copy constructor" << std::endl;
}

Cat::~Cat() {
	std::cout << "Instance of Cat destroyed." << std::endl;
}

Cat& Cat::operator=(const Cat &other) {
	if (this != &other) {
		this->type = other.type;
	}
	return *this;
}

void Cat::makeSound() const {
	std::cout << "Meooowwn!" << std::endl;
}

std::string Cat::getType() const {
	return this->type;
}
