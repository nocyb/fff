#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"

int main() {
    std::cout << "------ Real Animals ------" << std::endl;
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();

    std::cout << std::endl << "--- Types ---" << std::endl;
    std::cout << "j is a " << j->getType() << std::endl;
    std::cout << "i is a " << i->getType() << std::endl;
    std::cout << "meta is a " << meta->getType() << std::endl;

    std::cout << std::endl << "--- Sounds ---" << std::endl;
    i->makeSound();
    j->makeSound();
    meta->makeSound();

    std::cout << std::endl << "--- Deleting all ---" << std::endl;
    delete i;
    delete j;
    delete meta;

    std::cout << std::endl << "------ Wrong Animals ------" << std::endl;
    const WrongAnimal* wrongMeta = new WrongAnimal();
    const WrongAnimal* wrongCat = new WrongCat();

    std::cout << std::endl << "--- Types ---" << std::endl;
    std::cout << "wrongMeta is a " << wrongMeta->getType() << std::endl;
    std::cout << "wrongCat is a " << wrongCat->getType() << std::endl;

    std::cout << std::endl << "--- Sounds ---" << std::endl;
    wrongMeta->makeSound();
    wrongCat->makeSound();

    std::cout << std::endl << "--- Deleting all ---" << std::endl;
    delete wrongCat;
    delete wrongMeta;

    std::cout << std::endl << "------ Direct WrongCat object ------" << std::endl;
    WrongCat wc;
    wc.makeSound();

    std::cout << std::endl << "------ End of tests ------" << std::endl;
    return 0;
}