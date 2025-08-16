#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void) : type("Unknown Wrong animal")
{
    std::cout << this->type << " constructor called" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) : type(other.type)
{
    std::cout << this->type << " copy constructor called" << std::endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other)
{
    if (this != &other)
    {
        this->type = other.type;
        std::cout << this->type << " assignment operator called" << std::endl;
    }
    return *this;
}

WrongAnimal::~WrongAnimal(void)
{
    std::cout << this->type << " destructor called" << std::endl;
}
void WrongAnimal::makeSound() const
{
    std::cout << "Some generic Wrong animal sound!" << std::endl;
}

std::string WrongAnimal::getType() const
{
    return this->type;
}