#include "FragTrap.hpp"

int main() {
    std::cout << "Creating first FragTrap" << std::endl;
    FragTrap ft1("Fraggy");

    std::cout << "\nTesting basic ClapTrap functions" << std::endl;
    ft1.attack("enemy target");
    ft1.takeDamage(30);
    ft1.beRepaired(10);

    std::cout << "\nTesting special ability" << std::endl;
    ft1.highFivesGuys();

    std::cout << "\nCopy constructing a new FragTrap" << std::endl;
    FragTrap ft2(ft1);

    std::cout << "\ntesting assignment operator" << std::endl;
    FragTrap ft3("Temporary");
    ft3 = ft1;

    std::cout << "\nUsing special ability on each" << std::endl;
    ft2.highFivesGuys();
    ft3.highFivesGuys();

    std::cout << "\nend of main destructors called automatically " << std::endl;
    return 0;
}