/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:24:35 by njung             #+#    #+#             */
/*   Updated: 2025/11/21 12:32:20 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"

Cat::Cat()
{
    std::cout << "Default cat constructor called" << std::endl;
    this->_brain = new Brain();
    this->type = "Cat";
}

Cat::Cat(std::string type)
{
    std::cout << "Cat constructor called for " << type << std::endl;
    this->_brain = new Brain();
    this->type = "Cat";
}

Cat::Cat(const Cat& other) : Animal(other)
{
    std::cout << "Cat copy constructor called for " << other.type << std::endl;
    this->_brain = new Brain(*other._brain);
    this->type = other.type;
}

Cat& Cat::operator=(const Cat& other)
{
    std::cout << "Cat copy assignment called for " << other.type << std::endl;
    if (this != &other)
    {
        type = other.type;
        *this->_brain = *other._brain;
    }
    return *this;
}

Cat::~Cat()
{
    std::cout << "Cat destructor called for " << type << std::endl;
    delete this->_brain;
}

const std::string& Cat::getType() const
{
    return this->type;
}

void Cat::makeSound() const
{
    std::cout << "MEOOOOWWWWW" << std::endl;
}

Brain* Cat::getBrain() const {
    return this->_brain;
}