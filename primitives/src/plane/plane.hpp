/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** plane
*/

#ifndef PLANE_HPP_
#define PLANE_HPP_

#include <optional>

// #include "../primitive.hpp"
#include "../../coordinate.hpp"
#include "../../coordinate.cpp"
#include "../../color.hpp"

class Plane : public IPrimitive {
    public:
        Plane();
        ~Plane();
        void set_Coordinates(double x, double y, double z, int o);
        void set_Coordinates(Coordinate newCoordinates);
        void modifyCoordinates(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<int> o);
        void modifyCoordinates(Coordinate newCoordinates);
    protected:
    private:
        Coordinate _point;
        Color _color;
};

#endif
