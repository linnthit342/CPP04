#include "Cat.hpp"

Cat::Cat() : Animal()
{
    this->type = "Cat";
    brain = new Brain();
    std::cout << this->type << " constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
    brain = new Brain(*other.brain); // deep copy
    std::cout << this->type << " copy constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        if (brain)
            delete brain;
        brain = new Brain(*other.brain); // deep copy
        std::cout << this->type << " assignment operator called" << std::endl;
    }
    return *this;
}

Cat::~Cat()
{
    delete brain;
    std::cout << this->type << " destructor called" << std::endl;
}

void Cat::makeSound() const
{
    std::cout << "Meow Meow!" << std::endl;
}

Brain *Cat::getBrain() const
{
    return brain;
}
