#include "Brain.hpp"

Brain::Brain() {
    std::cout << "New Brain created." << std::endl;
}

Brain::Brain(const Brain& other) {
    for (int i = 0; i < MAX_IDEAS; i++)
        this->ideas[i] = other.ideas[i];
    std::cout << "New copy of Brain created." << std::endl;
}

Brain::~Brain() {
    std::cout << "A Brain was destroyed." << std::endl;
}

Brain& Brain::operator=(const Brain& other) {
    if (this != &other) {
        for (int i = 0; i < MAX_IDEAS; i++)
            this->ideas[i] = other.ideas[i];
    }
    return *this;
}