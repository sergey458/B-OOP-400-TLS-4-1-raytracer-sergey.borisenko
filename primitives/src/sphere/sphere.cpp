/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** sphere
*/

#include "sphere.hpp"
#include <optional>

Sphere::Sphere()
{
    this->_point = Coordinate();
    this->_color = Color();

}

//Coordinate::set_Coordinate
void Sphere::set_Coordinate(coords newCoordinates) {
    this->_point.set_Coordinate(newCoordinates);
}

void Sphere::set_Coordinate(double x, double y, double z, double rx, double ry, double rz) {
    this->_point.set_Coordinate(x, y, z, rx, ry, rz);
}

void Sphere::modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz) {
    this->_point.modify_Coordinate(x, y, z, rx, ry, rz);
}

void Sphere::modify_Coordinate(coords newCoordinates) {
    this->_point.modify_Coordinate(newCoordinates);
}

coords Sphere::get_Coordinate() const {
    return this->_point.get_Coordinate();
}

void Sphere::setColor(int r, int g, int b, int a) {
    this->_color.setColor(r, g, b, a);
}

void Sphere::setColor(color_rgba color) {
    this->_color.setColor(color);
}

void Sphere::modifyColor(int r, int g, int b, int a) {
    this->_color.modifyColor(r, g, b, a);
}

void Sphere::modifyColor(color_rgba color) {
    this->_color.modifyColor(color);
}

color_rgba Sphere::getColor() const {
    return this->_color.getColor();
}
