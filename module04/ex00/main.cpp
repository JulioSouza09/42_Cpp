#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <cstddef>

void testNominalCase()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();
	delete meta;
	delete i;
	delete j;
}

void testWrongAnimal()
{
	const WrongAnimal* meta = new WrongAnimal();
	const Animal* j = new Dog();
	const WrongAnimal* i = new WrongCat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();
	delete meta;
	delete i;
	delete j;
}

void testAnimal()
{
	const Animal* a = new Animal();
	const Animal* b = new Dog();
	const Animal* c = NULL;

	c = b;

	
	std::cout << c->getType() << " " << std::endl;
	c->makeSound();

	std::cout << b->getType() << " " << std::endl;
	b->makeSound();

	delete b;
	delete a;
}

void testStackAllocation()
{
	const Animal a;
	const Dog b;
	const Cat c;
}

void testCopyConstructor()
{
	const Animal a;
	const Animal b(a);
	const Animal c = a;
}

int main(void)
{
	testNominalCase();
	testWrongAnimal();
	testAnimal();
	testStackAllocation();
	testCopyConstructor();
	return 0;
}
