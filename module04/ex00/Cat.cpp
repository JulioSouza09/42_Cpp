#include "Cat.hpp"

Cat::Cat() {
	this->type = "Cat";
	std::cout << "New " << this->type << " created" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other) {
	std::cout << "The " << this->type << " was copied." << std::endl;
}

Cat::~Cat() {
	std::cout << "The " << this->type << " of class Cat was destroyed." << std::endl;
}

Cat& Cat::operator=(const Cat &other) {
	if (this != &other) {
		Animal::operator=(other);
	}
	return *this;
}

void Cat::makeSound() const {
	std::cout << "Meooowwn!" << std::endl;
}
