#ifndef BRAIN_H
# define BRAIN_H

# define MAX_IDEAS 100

#include <iostream>

class Brain
{
    private:
        std::string ideas[MAX_IDEAS];

    public:
        Brain();
        Brain(const Brain&);
        Brain& operator=(const Brain&);
        ~Brain();
};

#endif