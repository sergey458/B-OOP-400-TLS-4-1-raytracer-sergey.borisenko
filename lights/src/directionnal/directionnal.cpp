/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** directionnal
*/
#include <iostream>
#include <vector>
#include <regex>
#include <string>
#include <fstream>
#include "directionnal.hpp"

Directionnal::Directionnal()
{
    this->_point = Coordinate();
    this->_color = Color();
}

void Directionnal::set_Coordinate(double x, double y, double z, double rx, double ry, double rz)
{
    this->_point.set_Coordinate(x, y, z, rx, ry, rz);
}

void Directionnal::modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz)
{
    this->_point.modify_Coordinate(x, y, z, rx, ry, rz);
}

coords Directionnal::get_Coordinate() const
{
    return this->_point.get_Coordinate();
}

void Directionnal::setColor(int r, int g, int b, int a)
{
    this->_color.setColor(r, g, b, a);
}

void Directionnal::modifyColor(int r, int g, int b, int a)
{
    this->_color.modifyColor(r, g, b, a);
}

color_rgba Directionnal::getColor() const
{
    return _color.getColor();
}

bool Directionnal::can_reach(coords point, std::vector<std::unique_ptr<IPrimitive>> &primitives)
{
    return true;
}
