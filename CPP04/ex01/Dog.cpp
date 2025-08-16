#include "Dog.hpp"

Dog::Dog() : Animal()
{
    this->type = "Dog";
    brain = new Brain();
    std::cout << this->type << " constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
    brain = new Brain(*other.brain); // deep copy
    std::cout << this->type << " copy constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &other)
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

Dog::~Dog()
{
    delete brain;
    std::cout << this->type << " destructor called" << std::endl;
}

void Dog::makeSound() const
{
    std::cout << "Woof Woof!" << std::endl;
}

Brain *Dog::getBrain() const
{
    return brain;
}
