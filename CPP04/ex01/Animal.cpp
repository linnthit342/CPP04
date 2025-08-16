#include "Animal.hpp"

Animal::Animal(void) : type("Unknown animal")
{
    std::cout << this->type << " constructor called" << std::endl;
}

Animal::Animal(const Animal &other) : type(other.type)
{
    std::cout << this->type << " copy constructor called" << std::endl;
}

Animal &Animal::operator=(const Animal &other)
{
    if (this != &other)
    {
        this->type = other.type;
        std::cout << this->type << " assignment operator called" << std::endl;
    }
    return *this;
}

Animal::~Animal(void)
{
    std::cout << "Animal destructor called" << std::endl;
}
void Animal::makeSound() const
{
    std::cout << "Some generic animal sound!" << std::endl;
}

std::string Animal::getType() const
{
    return this->type;
}