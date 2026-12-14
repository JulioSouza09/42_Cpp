#include "Cat.hpp"

Cat::Cat() {
	this->type = "Cat";
	this->brain = new Brain();
	std::cout << "New " << this->type << " created" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other) {
	this->brain = new Brain(*other.brain);
	std::cout << "The " << this->type << " was copied." << std::endl;
}

Cat::~Cat() {
	delete this->brain;
	std::cout << "The " << this->type << " of class Cat was destroyed." << std::endl;
}

Cat& Cat::operator=(const Cat &other) {
	if (this != &other) {
		delete this->brain;
		this->brain = new Brain(*other.brain);
		Animal::operator=(other);
	}
	return *this;
}

void Cat::makeSound() const {
	std::cout << "Meooowwn!" << std::endl;
}
