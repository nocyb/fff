/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsp.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njung <njung@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/10 15:44:02 by njung             #+#    #+#             */
/*   Updated: 2025/11/10 17:51:02 by njung            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Fixed area(Point const a, Point const b, Point const c)
{
    float ax, ay, bx, by, cx, cy;
    ax = a.getX().toFloat();
    ay = a.getY().toFloat();
    bx = b.getX().toFloat();
    by = b.getY().toFloat();
    cx = c.getX().toFloat();
    cy = c.getY().toFloat();
    float aire = (ax * (by - cy))
           + (bx * (cy - ay))
           + (cx * (ay - by));
    if (aire < 0)
        aire = -aire;
    return Fixed(aire);
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
    Fixed a_total = area(a, b, c);
    Fixed A1 = area(point, b, c);
    Fixed A2 = area(a, point, c);
    Fixed A3 = area(a, b, point);
    if (a_total == A1 + A2 + A3 && A1 != 0 && A2 != 0 && A3 != 0)
        return true;
    else
        return false;
}