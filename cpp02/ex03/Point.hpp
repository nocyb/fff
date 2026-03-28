/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 14:17:24 by njung             #+#    #+#             */
/*   Updated: 2025/11/10 17:51:15 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
  public:
  Point();
  Point(float a, float b);
  Point(const Point &copyFrom);
  Point &operator=(const Point &other);
  ~Point();
  const Fixed &getX(void) const;
  const Fixed &getY(void) const;
  private:
  const Fixed _x;
  const Fixed _y;
};

bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif