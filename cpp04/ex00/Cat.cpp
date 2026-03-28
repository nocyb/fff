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

Cat::Cat() : type("Cat")
{
    std::cout << "Default cat constructor called" << std::endl;
}

Cat::Cat(std::string type) : type(type)
{
    std::cout << "Cat constructor called for " << type << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other)
{
    *this = other;
    std::cout << "Cat copy constructor called for " << other.type << std::endl;
}

Cat& Cat::operator=(const Cat& other)
{
    std::cout << "Cat copy assignment called for " << other.type << std::endl;
    if (this != &other)
    {
        type = other.type;
    }
    return *this;
}

Cat::~Cat()
{
    std::cout << "Cat destructor called for " << type << std::endl;
}

const std::string& Cat::getType() const
{
    return this->type;
}

void Cat::makeSound() const
{
    std::cout << "MEOOOOWWWWW" << std::endl;
}