/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** ambient
*/

#include "ambient.hpp"

Ambient::Ambient()
{
    this->_point = Coordinate();
    this->_color = Color();
}

Ambient::~Ambient()
{
}

void Ambient::set_Coordinate(double x, double y, double z, double rx, double ry, double rz)
{
    this->_point.set_Coordinate(x, y, z, rx, ry, rz);
}

void Ambient::modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz)
{
    this->_point.modify_Coordinate(x, y, z, rx, ry, rz);
}

coords Ambient::get_Coordinate() const
{
    return this->_point.get_Coordinate();
}

void Ambient::setColor(int r, int g, int b, int a)
{
    _color.setColor(r, g, b, a);
}

void Ambient::modifyColor(int r, int g, int b, int a)
{
    _color.modifyColor(r, g, b, a);
}

color_rgba Ambient::getColor() const
{
    return _color.getColor();
}

bool Ambient::can_reach(Coordinate point, std::vector<IPrimitive> primitives)
{
    return true;
}
