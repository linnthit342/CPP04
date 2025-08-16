#include "WrongDog.hpp"

WrongDog::WrongDog() : WrongAnimal()
{
    this->type = "WrongDog";
    std::cout << this->type << " constructor called" << std::endl;
}

WrongDog::WrongDog(const WrongDog &other) : WrongAnimal(other)
{
    this->type = other.type;
    std::cout << this->type << " copy constructor called" << std::endl;
}

WrongDog &WrongDog::operator=(const WrongDog &other)
{
    if (this != &other)
    {
        WrongAnimal::operator=(other); // Call base class assignment operator
    }
    std::cout << this->type << " assignment operator called" << std::endl;

    return *this;
}

WrongDog::~WrongDog()
{
    std::cout << this->type << " destructor called" << std::endl;
}
void WrongDog::makeSound() const
{
    std::cout << "Woof Woof! (fake)" << std::endl;
}