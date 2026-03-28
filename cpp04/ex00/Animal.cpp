/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:15:16 by njung             #+#    #+#             */
/*   Updated: 2025/10/27 14:14:33 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"

Animal::Animal() : type("Default")
{
    std::cout << "Default constructor called" << std::endl;
}

Animal::Animal(std::string type) : type(type)
{
    std::cout << "Constructor called for " << type << std::endl;
}

Animal::Animal(const Animal& other)
{
    *this = other;
    std::cout << "Copy constructor called for" << type << std::endl;
}

Animal& Animal::operator=(const Animal& other)
{
    std::cout << "Copy assignment called" << std::endl;
    if (this != &other)
    {
        type = other.type;
    }
    return *this;
}

Animal::~Animal()
{
    std::cout << "Destructor called for " << type << std::endl;
}
const std::string& Animal::getType() const
{
    return this->type;
}

void Animal::makeSound() const
{
    std::cout << "Who's that pokemon?" << std::endl;
}