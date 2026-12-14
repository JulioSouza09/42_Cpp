#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : type("WrongAnimal") {
	std::cout << "New " << this->type << " created." << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) : type(other.type) {
	std::cout << "The " << this->type << " was copied." << std::endl;
}

WrongAnimal::~WrongAnimal() {
	std::cout << "The " << this->type << " was destroyed." << std::endl;
}

WrongAnimal& WrongAnimal::operator=(const WrongAnimal &other) {
	std::cout << "The " << this->type << " is now " << other.type << "." << std::endl;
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
