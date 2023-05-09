/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** primitive
*/

#ifndef PRIMITIVE_HPP_
#define PRIMITIVE_HPP_

#include "../color.hpp"
#include "../coordinate.hpp"
#include <vector>
#include <cmath>

class IPrimitive {
    public:
        virtual ~IPrimitive() = default;

        //@brief Check if the ray intersects with the primitive
        //@param ray_origin The aimed_at pixel
        //@return the distance to object or -1 if no intersection
        virtual int does_ray_intersect(coords ray_origin) const = 0;

        // Coordinate 
        virtual void set_Coordinate(double x, double y, double z, double rx, double ry, double rz) = 0;
        virtual void set_Coordinate(coords) = 0;
        virtual void modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz) = 0;
        virtual void modify_Coordinate(coords) = 0;
        virtual coords get_Coordinate() const = 0;

        // Color
        virtual void setColor(int r, int g, int b, int a) = 0;
        virtual void setColor(color_rgba color) = 0;
        virtual void modifyColor(int r, int g, int b, int a) = 0;
        virtual void modifyColor(color_rgba color) = 0;
        virtual color_rgba getColor() const = 0;
};

#endif /* !PRIMITIVE_HPP_ */
