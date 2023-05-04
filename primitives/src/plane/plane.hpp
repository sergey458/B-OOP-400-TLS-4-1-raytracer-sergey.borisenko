/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** plane
*/

#ifndef PLANE_HPP_
#define PLANE_HPP_

#include <optional>

#include "../../primitive.hpp"
#include "../../../coordinate.hpp"
#include "../../../color.hpp"

class Plane : public IPrimitive {
    public:
        Plane();
        ~Plane();
        void set_Coordinates(double x, double y, double z, double rx, double ry, double rz);
        void set_Coordinates(coords newCoordinates);
        void modifyCoordinates(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz);
        void modifyCoordinates(coords newCoordinates);
        coords get_Coordinates() const;

        void setColor(int r, int g, int b, int a);
        void setColor(color_rgba color);
        void modifyColor(int r, int g, int b, int a);
        void modifyColor(color_rgba color);
        color_rgba getColor() const;
        
    protected:
    private:
        Coordinate _point;
        Color _color;
};

#endif
