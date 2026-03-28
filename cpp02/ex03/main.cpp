/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 16:01:41 by njung             #+#    #+#             */
/*   Updated: 2025/11/10 17:51:07 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

int main()
{
    Point a(0, 0);
    Point b(10, 0);
    Point c(0, 10);

    Point inside(2, 2);
    Point edge(5, 0);
    Point outside(10, 10);

    std::cout << std::boolalpha;

    std::cout << "Inside (2,2):  " << bsp(a, b, c, inside) << std::endl;
    std::cout << "Edge (5,0):    " << bsp(a, b, c, edge)   << std::endl;
    std::cout << "Outside (10,10): " << bsp(a, b, c, outside) << std::endl;

    return 0;
}