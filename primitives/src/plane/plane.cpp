/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** plane
*/

#include "plane.hpp"

Plane::Plane()
{
    this->_point = Coordinate();
    this->_color = Color();

    //_size base value is 100 for now
    this->_size = 100;
}


int Plane::does_ray_intersect(coords ray_origin) const
{
    return -1;
}



//Coordinate::set_Coordinate
void Plane::set_Coordinate(coords newCoordinates) {
    this->_point.set_Coordinate(newCoordinates);
}

void Plane::set_Coordinate(double x, double y, double z, double rx, double ry, double rz) {
    this->_point.set_Coordinate(x, y, z, rx, ry, rz);
}

void Plane::modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz) {
    this->_point.modify_Coordinate(x, y, z, rx, ry, rz);
}

void Plane::modify_Coordinate(coords newCoordinates) {
    this->_point.modify_Coordinate(newCoordinates);
}

coords Plane::get_Coordinate() const {
    return this->_point.get_Coordinate();
}

void Plane::setColor(int r, int g, int b, int a) {
    this->_color.setColor(r, g, b, a);
}

void Plane::setColor(color_rgba color) {
    this->_color.setColor(color);
}

void Plane::modifyColor(int r, int g, int b, int a) {
    this->_color.modifyColor(r, g, b, a);
}

void Plane::modifyColor(color_rgba color) {
    this->_color.modifyColor(color);
}

color_rgba Plane::getColor() const {
    return this->_color.getColor();
}

Plane::~Plane()
{
}
