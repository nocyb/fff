/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 14:37:30 by njung             #+#    #+#             */
/*   Updated: 2025/10/10 13:12:22 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main() {
    std::cout << "--- Constructors ---" << std::endl;
    Fixed a;
    Fixed const b(Fixed(5.05f) * Fixed(2)); // test du constructeur temporaire

    std::cout << "\na = " << a << std::endl;
    std::cout << "b = " << b << std::endl;
    std::cout << "\n--- Incrementations ---" << std::endl;
    std::cout << "++a = " << ++a << std::endl;
    std::cout << "a after ++a = " << a << std::endl;
    std::cout << "a++ = " << a++ << std::endl;
    std::cout << "a after a++ = " << a << std::endl;
    std::cout << "--a = " << --a << std::endl;
    std::cout << "a after --a = " << a << std::endl;
    std::cout << "a-- = " << a-- << std::endl;
    std::cout << "a after a-- = " << a << std::endl;
    std::cout << "\n--- Comparisons ---" << std::endl;
    Fixed c(10);
    Fixed d(42.42f);
    std::cout << "c = " << c << ", d = " << d << std::endl;
    std::cout << "(c < d): "  << (c < d)  << std::endl;
    std::cout << "(c > d): "  << (c > d)  << std::endl;
    std::cout << "(c <= d): " << (c <= d) << std::endl;
    std::cout << "(c >= d): " << (c >= d) << std::endl;
    std::cout << "(c == d): " << (c == d) << std::endl;
    std::cout << "(c != d): " << (c != d) << std::endl;
    std::cout << "\n--- Arithmetic Operators ---" << std::endl;
    Fixed const e(10);
    Fixed const f(2.5f);
    std::cout << "e = " << e << ", f = " << f << std::endl;
    std::cout << "e + f = " << (e + f) << std::endl;
    std::cout << "e - f = " << (e - f) << std::endl;
    std::cout << "e * f = " << (e * f) << std::endl;
    std::cout << "e / f = " << (e / f) << std::endl;
    std::cout << "\n--- Min & Max ---" << std::endl;
    Fixed g(0.5f);
    Fixed h(0.75f);
    std::cout << "g = " << g << ", h = " << h << std::endl;
    std::cout << "min(g, h): " << Fixed::min(g, h) << std::endl;
    std::cout << "max(g, h): " << Fixed::max(g, h) << std::endl;
    Fixed const i(15.25f);
    Fixed const j(15.75f);
    std::cout << "const i = " << i << ", const j = " << j << std::endl;
    std::cout << "min(i, j): " << Fixed::min(i, j) << std::endl;
    std::cout << "max(i, j): " << Fixed::max(i, j) << std::endl;

    std::cout << "\n--- ENDDDD of tests finally---" << std::endl;
    return 0;
}