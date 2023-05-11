/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** ambient
*/

#include "ambient.hpp"
// #include "../src/sphere/sphere.hpp"

Ambient::Ambient()
{
    this->_point = Coordinate();
    this->_color = Color();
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

bool Ambient::can_reach(coords point, std::vector<std::unique_ptr<IPrimitive>> &primitives)
{
    int r = 0;
    int g = 0;
    int b = 0;

    for (int i = 0; i < primitives.size(); i++) {
        if (primitives[i]->does_ray_intersect(point) == -1) {
            r = primitives[i]->getColor().r;
            g = primitives[i]->getColor().g;
            b = primitives[i]->getColor().b;
            if (r > 50)
                r -= 10;
            if (g > 50)
                g -= 10;
            if (b > 50)
                b -= 10;
            primitives[i]->setColor(r, g, b, 255);
        }
    }
    return true;
}
