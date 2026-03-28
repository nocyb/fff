/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:28:27 by njung             #+#    #+#             */
/*   Updated: 2025/11/21 12:32:20 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"

Dog::Dog()
{
    std::cout << "Dog default constructor called" << std::endl;
    this->_brain = new Brain();
    this->type = "Dog";
}
Dog::Dog(std::string type)
{
    std::cout << "Dog default constructor called for " << type << std::endl;
    this->_brain = new Brain();
    this->type = "Dog";
}

Dog::Dog(const Dog& other) : Animal(other)
{
    std::cout << "Dog copy constructor called for " << other.type << std::endl;
    this->_brain = new Brain(*other._brain);
    this->type = other.type;
}

Dog& Dog::operator=(const Dog& other)
{
    std::cout << "Dog assignment constructor called for " << other.type << std::endl;
    if (this != &other)
    {
        type = other.type;
        *this->_brain = *other._brain;
    }
    return *this;
}

Dog::~Dog()
{
    std::cout << "Dog destructor called for " << type << std::endl;
    delete this->_brain;
}

const std::string& Dog::getType() const
{
    return this->type;
}

void Dog::makeSound() const
{
    std::cout << "WAAAAAAAAAAAAAAAAAF WAAAAF" << std::endl;
}

Brain* Dog::getBrain() const {
    return this->_brain;
}