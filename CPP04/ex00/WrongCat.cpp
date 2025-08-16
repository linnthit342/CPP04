#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal()
{
    this->type = "WrongCat";
    std::cout << this->type << " constructor called" << std::endl;
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other)
{
    this->type = other.type;
    std::cout << this->type << " copy constructor called" << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &other)
{
    if (this != &other)
    {
        WrongAnimal::operator=(other); // Call base class assignment operator
    }
    std::cout << this->type << " assignment operator called" << std::endl;

    return *this;
}

WrongCat::~WrongCat()
{
    std::cout << this->type << " destructor called" << std::endl;
}
void WrongCat::makeSound() const
{
    std::cout << "Meow Meow! (fake)" << std::endl;
}