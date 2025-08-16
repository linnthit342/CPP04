#include "Cat.hpp"

Cat::Cat() : Animal()
{
    this->type = "Cat";
    std::cout << this->type << " constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
    this->type = other.type;
    std::cout << this->type << " copy constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
    if (this != &other)
    {
        Animal::operator=(other);
        std::cout << this->type << " assignment operator called" << std::endl;
    }

    return *this;
}

Cat::~Cat()
{
    std::cout << this->type << " destructor called" << std::endl;
}
void Cat::makeSound() const
{
    std::cout << "Meow Meow!" << std::endl;
}