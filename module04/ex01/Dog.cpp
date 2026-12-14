#include "Dog.hpp"

Dog::Dog() {
	this->type = "Dog";
	this->brain = new Brain();
	std::cout << "New " << this->type << " created" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other) {
	this->brain = new Brain(*other.brain);
	std::cout << "The " << this->type << " was copied." << std::endl;
}

Dog::~Dog() {
	delete this->brain;
	std::cout << "The " << this->type << " of class Dog was destroyed." << std::endl;
}

Dog& Dog::operator=(const Dog &other) {
	if (this != &other) {
		delete this->brain;
		this->brain = new Brain(*other.brain);
		Animal::operator=(other);
	}
	return *this;
}

void Dog::makeSound() const {
	std::cout << "Woof Woof!" << std::endl;
}
