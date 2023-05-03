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

class Sphere : public IPrimitive {
    public:
        Sphere() = default;
        ~Sphere() = default;
    protected:
    private:
        Coordinate _point;
        Color _color;
};

#endif
