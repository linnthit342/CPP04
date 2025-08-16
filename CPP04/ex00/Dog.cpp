#include "Dog.hpp"

Dog::Dog() : Animal()
{
    this->type = "Dog";
    std::cout << this->type << " constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
    this->type = other.type;
    std::cout << this->type << " copy constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        std::cout << this->type << " assignment operator called" << std::endl;
    }

    return *this;
}

Dog::~Dog()
{
    std::cout << this->type << " destructor called" << std::endl;
}
void Dog::makeSound() const
{
    std::cout << "Woof Woof!" << std::endl;
}