#include "WrongCat.hpp"

WrongCat::WrongCat() {
	this->type = "WrongCat";
	std::cout << "New WrongCat instance created" << std::endl;
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other) {
	std::cout << "New WrongCat instance created via copy constructor" << std::endl;
}

WrongCat::~WrongCat() {
	std::cout << "Instance of WrongCat destroyed." << std::endl;
}

WrongCat& WrongCat::operator=(const WrongCat &other) {
	if (this != &other) {
		this->type = other.type;
	}
	return *this;
}

void WrongCat::makeSound() const {
	std::cout << "Meooowwn!" << std::endl;
}

std::string WrongCat::getType() const {
	return this->type;
}
