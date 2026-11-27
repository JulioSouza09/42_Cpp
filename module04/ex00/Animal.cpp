#include "Animal.hpp"

Animal::Animal() : type("Animal") {
	std::cout << "New Animal instance created" << std::endl;
}

Animal::Animal(const Animal &other) {
	this->type = other.type;
	std::cout << "New Animal instance created via copy constructor" << std::endl;
}

Animal::~Animal() {
	std::cout << "Instance of Animal destroyed." << std::endl;
}

Animal& Animal::operator=(const Animal &other) {
	if (this != &other) {
		this->type = other.type;
	}
	return *this;
}

std::string Animal::getType() const {
	return this->type;
}

void Animal::makeSound() const {
	std::cout << "????????????" << std::endl;
}
