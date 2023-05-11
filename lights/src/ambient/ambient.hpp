/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** ambient
*/

#ifndef AMBIENT_HPP_
#define AMBIENT_HPP_

#include <optional>

#include "../../light.hpp"
#include "../../../coordinate.hpp"
#include "../../../color.hpp"

#include "../../../primitives/primitive.hpp"
#include <vector>

class Ambient : public ILight {
    public:
        Ambient();
        ~Ambient() = default;
        // @brief A function that verify if the light can reach the point
        // @param point The point to check
        // @param primitives vector from primitives
        bool can_reach(coords point, std::vector<std::unique_ptr<IPrimitive>> &primitives) override;
 
        //Coordinate
        void set_Coordinate(double x, double y, double z, double rx, double ry, double rz) override;
        void modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz) override;
        coords get_Coordinate() const override;

        //Color
        void setColor(int r, int g, int b, int a) override;
        void modifyColor(int r, int g, int b, int a) override;
        color_rgba getColor() const override;
    private:
        Coordinate _point;
        Color _color;
};

#endif /* !AMBIENT_HPP_ */
