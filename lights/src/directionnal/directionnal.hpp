/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** directionnal
*/

#ifndef DIRECTIONNAL_HPP_
#define DIRECTIONNAL_HPP_

#include "../../light.hpp"
#include "../../../coordinate.hpp"
#include "../../../color.hpp"

class Directionnal : public ILight {
    public:
        // @brief A function that verify if the light can reach the point
        // @param point The point to check
        // @param primitives vector from primitives
        bool can_reach(Coordinate point, std::vector<IPrimitive> primitives) = 0;
 
        //Coordinate
        void set_Coordinate(double x, double y, double z, double rx, double ry, double rz) = 0;
        void modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz) = 0;
        coords get_Coordinate() const = 0;

        //Color
        void setColor(int r, int g, int b, int a) = 0;
        void modifyColor(int r, int g, int b, int a) = 0;
        color_rgba getColor() const = 0;
    private:
        Coordinate _point;
        Color _color;
};

#endif /* !DIRECTIONNAL_HPP_ */
