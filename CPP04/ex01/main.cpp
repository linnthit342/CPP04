#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main()
{
    std::cout << "--- Basic allocation/deletion test ---" << std::endl;
    const Animal *j = new Dog();
    const Animal *i = new Cat();
    j->makeSound(); // Woof
    i->makeSound(); // Meow
    delete j;       // No leak, Dog destructor called
    delete i;       // No leak, Cat destructor called

    std::cout << "\n--- Array of animals test ---" << std::endl;
    const int size = 6;
    Animal *animals[size];

    for (int k = 0; k < size / 2; k++)
        animals[k] = new Dog();
    for (int k = size / 2; k < size; k++)
        animals[k] = new Cat();

    for (int k = 0; k < size; k++)
        animals[k]->makeSound();

    for (int k = 0; k < size; k++)
        delete animals[k]; // Ensure no leaks

    std::cout << "\n--- Deep copy test ---" << std::endl;
    Dog originalDog;
    originalDog.getBrain()->setIdea(0, "Chase the cat");
    Dog copyDog = originalDog;

    std::cout << "Original Dog idea: " << originalDog.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copied Dog idea: " << copyDog.getBrain()->getIdea(0) << std::endl;

    copyDog.getBrain()->setIdea(0, "Eat bone");

    std::cout << "After modifying copy:" << std::endl;
    std::cout << "Original Dog idea: " << originalDog.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copied Dog idea: " << copyDog.getBrain()->getIdea(0) << std::endl;

    Cat originalCat;
    originalCat.getBrain()->setIdea(0, "I want fish");
    Cat copyCat = originalCat;

    std::cout << "Original Cat idea: " << originalCat.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copied Cat idea: " << copyCat.getBrain()->getIdea(0) << std::endl;

    copyCat.getBrain()->setIdea(0, "I want milk");

    std::cout << "After modifying copy:" << std::endl;
    std::cout << "Original Cat idea: " << originalCat.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copied Cat idea: " << copyCat.getBrain()->getIdea(0) << std::endl;

    return 0;
}
