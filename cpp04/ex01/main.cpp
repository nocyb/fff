#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main() {
    const Animal* animals[10];
    
    for (int i = 0; i < 10; i++) {
        if (i < 5)
            animals[i] = new Dog(); // 5 dogs
        else
            animals[i] = new Cat(); // 5 cats
    }
    
    for (int i = 0; i < 10; i++)
        delete animals[i];
    
    Dog original;
    original.getBrain()->setIdea(0, "Chase cats");
    original.getBrain()->setIdea(1, "Eat food");
    
    Dog copy(original);
    std::cout << "Original idea 0: " << original.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copy idea 0: " << copy.getBrain()->getIdea(0) << std::endl;
    
    copy.getBrain()->setIdea(0, "Sleep all day");
    std::cout << "After modification:" << std::endl;
    std::cout << "Original idea 0: " << original.getBrain()->getIdea(0) << std::endl;
    std::cout << "Copy idea 0: " << copy.getBrain()->getIdea(0) << std::endl;
    
    Cat cat1;
    Cat cat2;
    cat1.getBrain()->setIdea(0, "Hunt mice");
    cat2 = cat1;
    std::cout << "\nCat1 idea 0: " << cat1.getBrain()->getIdea(0) << std::endl;
    std::cout << "Cat2 idea 0: " << cat2.getBrain()->getIdea(0) << std::endl;
    
    cat2.getBrain()->setIdea(0, "Climb trees");
    std::cout << "After modification:" << std::endl;
    std::cout << "Cat1 idea 0: " << cat1.getBrain()->getIdea(0) << std::endl;
    std::cout << "Cat2 idea 0: " << cat2.getBrain()->getIdea(0) << std::endl;
    
    return 0;
}