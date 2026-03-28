#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

int main() {
    // const Animal* meta = new Animal(); 

    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << j->getType() << std::endl;
    std::cout << i->getType() << std::endl;

    j->makeSound();
    i->makeSound();

    delete j;
    delete i;

    Dog basic;
    {
        Dog tmp = basic;
    }

    Cat kitty;
    kitty.getBrain()->setIdea(0, "Catch the laser");
    Cat copycat = kitty;
    kitty.getBrain()->setIdea(0, "Sleep on keyboard");
    std::cout << "Kitty idea: " << kitty.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copycat idea: " << copycat.getBrain()->getIdea(0) << std::endl;

    return 0;
}