/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** coordinate
*/

#ifndef COORDINATE_HPP_
#define COORDINATE_HPP_

#include <optional>

//@brief Coordinate on xyz axis and orientation
//@param x,y,z: the coordinate on the xyz axis
//@param o: the orientation of the object
struct coords {
    double x;
    double y;
    double z;
    double rx;
    double ry;
    double rz;
};

//@brief Class that represent and handle coordinate 
// from the structure 'coords'
// Using set_Coordinate, modify_Coordinate and get_Coordinate
class Coordinate {
    public:
        Coordinate();
        ~Coordinate();

        // @brief Set the coordinate of the object
        // @param x,y,z: the coordinate on the xyz axis
        // and the orientation of the object
        void set_Coordinate(double x, double y, double z, double rx, double ry, double rz);

        // @brief Set the coordinate of the object
        // @param coords: the coordinate on the xyz axis
        // and the orientation of the object
        void set_Coordinate(coords);

        // @brief Modify the coordinate of the object
        // As optional so you can modify only one of the coordinate or the orientation
        // @param x,y,z: the coordinate on the xyz axis
        // @param o: the orientation of the object
        void modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz);

        // @brief Modify the coordinate of the object
        // (if you don't want to modify specific coordinate/orientation set their value to 0)
        // @param coords: the coordinate on the xyz axis
        // and the orientation of the object
        void modify_Coordinate(coords);

        // @brief Get the coordinate of the object
        // @return coords: the coordinate on the xyz axis
        // and the orientation of the object
        coords get_Coordinate() const;
    protected:
    private:
        coords _coord;
};

#endif /* !COORDINATE_HPP_ */
