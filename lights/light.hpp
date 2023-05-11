/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** light
*/

#ifndef LIGHT_HPP_
#define LIGHT_HPP_

#include <memory>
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
        ////////bool can_reach(coords point, std::vector<std::unique_ptr<IPrimitive>> primitives) override;
        virtual bool can_reach(coords point, std::vector<std::unique_ptr<IPrimitive>> &primitives) = 0;
        
        //Coordinate
        virtual void set_Coordinate(double x, double y, double z, double rx, double ry, double rz) = 0;
        virtual void modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz) = 0;
        virtual coords get_Coordinate() const = 0;

        //Color
        virtual void setColor(int r, int g, int b, int a) = 0;
        virtual void modifyColor(int r, int g, int b, int a) = 0;
        virtual color_rgba getColor() const = 0;
};
#endif /* !LIGHT_HPP_ */
