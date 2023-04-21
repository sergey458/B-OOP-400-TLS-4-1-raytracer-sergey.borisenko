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

void Coordinate::set_Coordinate(double x, double y, double z, int o)
{
    this->_coord.x = x;
    this->_coord.y = y;
    this->_coord.z = z;
    this->_coord.o = o;
}

void Coordinate::set_Coordinate(coords coordinate)
{
    this->_coord.x = coordinate.x;
    this->_coord.y = coordinate.y;
    this->_coord.z = coordinate.z;
    this->_coord.o = coordinate.o;
}

void Coordinate::modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<int> o)
{
    if (x.has_value())
        this->_coord.x += x.value();
    if (y.has_value())
        this->_coord.y += y.value();
    if (z.has_value())
        this->_coord.z += z.value();
    if (o.has_value())
        this->_coord.o += o.value();
}

void Coordinate::modify_Coordinate(coords coordinate)
{
    this->_coord.x += coordinate.x;
    this->_coord.y += coordinate.y;
    this->_coord.z += coordinate.z;
    this->_coord.o += coordinate.o;
}

coords Coordinate::get_Coordinate() const
{
    return (this->_coord);
}

// @brief Destructor of the class
Coordinate::~Coordinate()
{
}
