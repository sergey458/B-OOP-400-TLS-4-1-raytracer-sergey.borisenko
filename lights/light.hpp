/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** light
*/

#ifndef LIGHT_HPP_
#define LIGHT_HPP_

#include "../primitives/primitive.hpp"
#include "../color.hpp"
#include "../coordinate.hpp"
#include <vector>

class ILight {
    public:
        virtual ~ILight() = default;
        
        // @brief A function that verify if the light can reach the point
        // @param point The point to check
        // @param primitives vector from primitives
        virtual bool can_reach(Coordinate point, std::vector<IPrimitive> primitives) = 0;
};
#endif /* !LIGHT_HPP_ */
