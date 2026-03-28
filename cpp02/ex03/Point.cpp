/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 14:18:21 by njung             #+#    #+#             */
/*   Updated: 2025/11/10 17:51:13 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : _x(0), _y(0)
{

}

Point::Point(float a, float b) : _x(a), _y(b)
{
    
}
Point::Point(const Point &copyFrom) : _x(copyFrom._x), _y(copyFrom._y)
{
    
}
Point &Point::operator=(const Point &other)
{
    (void)other;
    return *this;
}

Point::~Point()
{
    
}

const Fixed &Point::getX() const
{
    return _x;
}

const Fixed &Point::getY() const
{
    return _y;
}
