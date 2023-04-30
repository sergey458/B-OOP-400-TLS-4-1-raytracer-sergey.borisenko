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

}
//Coordinate::set_Coordinate
void Plane::set_Coordinates(Coordinate newCoordinates) {
    this->_point.set_Coordinate(newCoordinates);
}

void Plane::set_Coordinates(double x, double y, double z, int o) {
    this->_point.set_Coordinate(x, y, z, o);
}

void Plane::modifyCoordinates(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<int> o) {
    this->_point.modify_Coordinate(x, y, z, o);
}

void Plane::modifyCoordinates(Coordinate newCoordinates) {
    this->_point.modify_Coordinate(newCoordinates);
}

Plane::~Plane()
{
}
