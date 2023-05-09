/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** plane
*/

#ifndef SPHERE_HPP_
#define SPHERE_HPP_

#include "../../primitive.hpp"
#include "../../../coordinate.hpp"
#include "../../../color.hpp"
#include <optional>

class Sphere : public IPrimitive {
    public:
        Sphere();
        ~Sphere() = default;

        int does_ray_intersect(coords ray_origin) const override;

        void set_Coordinate(double x, double y, double z, double rx, double ry, double rz) override;
        void set_Coordinate(coords newCoordinates) override;
        void modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz) override;
        void modify_Coordinate(coords newCoordinates) override;
        coords get_Coordinate() const override;

        void setColor(int r, int g, int b, int a) override;
        void setColor(color_rgba color) override;
        void modifyColor(int r, int g, int b, int a) override;
        void modifyColor(color_rgba color) override;
        color_rgba getColor() const override;
    protected:
    private:
        Coordinate _point;
        Color _color;
        int _size;
};

#endif
