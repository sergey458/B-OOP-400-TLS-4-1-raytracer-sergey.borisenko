/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** coordinate
*/

#include "coordinate.hpp"

// @brief Constructor of the class
Coordinate::Coordinate()
{
}

void Coordinate::set_Coordinate(double x, double y, double z, double rx, double ry, double rz)
{
    this->_coord.x = x;
    this->_coord.y = y;
    this->_coord.z = z;
    this->_coord.rx = rx;
    this->_coord.ry = ry;
    this->_coord.rz = rz;
}

void Coordinate::set_Coordinate(coords coordinate)
{
    this->_coord.x = coordinate.x;
    this->_coord.y = coordinate.y;
    this->_coord.z = coordinate.z;
    this->_coord.rx = coordinate.rx;
    this->_coord.ry = coordinate.ry;
    this->_coord.rz = coordinate.rz;
}

void Coordinate::modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz)
{
    if (x.has_value())
        this->_coord.x += x.value();
    if (y.has_value())
        this->_coord.y += y.value();
    if (z.has_value())
        this->_coord.z += z.value();
    if (rx.has_value())
        this->_coord.rx += rx.value();
    if (ry.has_value())
        this->_coord.ry += ry.value();
    if (rz.has_value())
        this->_coord.rz += rz.value();
}

void Coordinate::modify_Coordinate(coords coordinate)
{
    this->_coord.x += coordinate.x;
    this->_coord.y += coordinate.y;
    this->_coord.z += coordinate.z;
    this->_coord.rx += coordinate.rx;
    this->_coord.ry += coordinate.ry;
    this->_coord.rz += coordinate.rz;
}

coords Coordinate::get_Coordinate() const
{
    return (this->_coord);
}

// @brief Destructor of the class
Coordinate::~Coordinate()
{
}
