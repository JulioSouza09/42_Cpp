#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

#define ANIMALS_COUNT 10

int main() {
	Animal *animals[ANIMALS_COUNT];

	for (int i = 0; i < ANIMALS_COUNT; i++)
	{
		if (i < ANIMALS_COUNT / 2)
			animals[i] = new Dog();
		else
			animals[i] = new Cat();
	}

	for (int i = 0; i < ANIMALS_COUNT; i++)
	{
		animals[i]->makeSound();
	}

	for (int i = 0; i < ANIMALS_COUNT; i++)
	{
		delete animals[i];
	}

	return (0);
}
