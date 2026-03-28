/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/22 16:21:12 by njung             #+#    #+#             */
/*   Updated: 2025/11/07 14:08:50 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
#define CAT_HPP

#include "Animal.hpp"
#include "Brain.hpp"

class Cat : public Animal
{
    public:
    Cat();
    Cat(std::string type);
    Cat(const Cat& other);
    Cat& operator=(const Cat& other);
    ~Cat();
    const std::string &getType() const;
    void makeSound() const;
    Brain* getBrain() const;

    private:
    Brain* _brain;
};

#endif