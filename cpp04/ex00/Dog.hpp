/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:28:35 by njung             #+#    #+#             */
/*   Updated: 2025/10/27 14:14:20 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
#define DOG_HPP

#include "Animal.hpp"

class Dog : public Animal
{
    public:
    Dog();
    Dog(std::string type);
    Dog(const Dog& other);
    Dog& operator=(const Dog& other);
    ~Dog();
    const std::string &getType() const;
    void makeSound() const;

    private:
    std::string type;
};

#endif