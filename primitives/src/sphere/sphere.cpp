/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** sphere
*/

#include "sphere.hpp"

Sphere::Sphere()
{
    this->_point = Coordinate();
    this->_color = Color();

}
//Coordinate::set_Coordinate
void Sphere::set_Coordinates(coords newCoordinates) {
    this->_point.set_Coordinate(newCoordinates);
}

void Sphere::set_Coordinates(double x, double y, double z, double rx, double ry, double rz) {
    this->_point.set_Coordinate(x, y, z, rx, ry, rz);
}

void Sphere::modifyCoordinates(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz) {
    this->_point.modify_Coordinate(x, y, z, rx, ry, rz);
}

void Sphere::modifyCoordinates(coords newCoordinates) {
    this->_point.modify_Coordinate(newCoordinates);
}

coords Sphere::get_Coordinates() const {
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

Sphere::~Sphere()
{
}
