#include "Animal.hpp"

Animal::Animal() : type("Animal") {
	std::cout << "New " << this->type << " created." << std::endl;
}

Animal::Animal(const Animal& other) : type(other.type){
	std::cout << "The " << this->type << " was copied." << std::endl;
}

Animal::~Animal() {
	std::cout << "The " << this->type << " of class Animal was destroyed." << std::endl;
}

Animal& Animal::operator=(const Animal &other) {
	std::cout << "The " << this->type << " is now " << other.type << "." << std::endl;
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
