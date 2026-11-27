#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("WrongAnimal") {
	std::cout << "New WrongAnimal instance created" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) {
	this->type = other.type;
	std::cout << "New WrongAnimal instance created via copy constructor" << std::endl;
}

WrongAnimal::~WrongAnimal() {
	std::cout << "Instance of WrongAnimal destroyed." << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal &other) {
	if (this != &other) {
		this->type = other.type;
	}
	return *this;
}

std::string WrongAnimal::getType() const {
	return this->type;
}

void WrongAnimal::makeSound() const {
	std::cout << "????????????" << std::endl;
}
