/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** sphere
*/

#include "sphere.hpp"
#include <optional>
#include <iostream>

Sphere::Sphere()
{
    this->_point = Coordinate();
    this->_color = Color();
    //_size base value is 100 for now
    this->_size = 100;
}

int Sphere::does_ray_intersect(coords ray_origin) const
{
    coords coord = this->_point.get_Coordinate();

    std::cout << ray_origin.x << " " << ray_origin.y << " " << ray_origin.z << std::endl;
    std::vector<int> direction = {coord.x - ray_origin.x, coord.y - ray_origin.y, coord.z - ray_origin.z};
    std::vector<int> distance = {coord.x - ray_origin.x, coord.y - ray_origin.y, coord.z - ray_origin.z};
    int distance_to_object = sqrt(pow(distance[0], 2) + pow(distance[1], 2) + pow(distance[2], 2));
    int distance_to_destination = sqrt(pow(direction[0], 2) + pow(direction[1], 2) + pow(direction[2], 2));
    int angle = acos((pow(distance_to_object, 2) + pow(distance_to_destination, 2) - pow(distance_to_object, 2)) / (2 * distance_to_object * distance_to_destination));
    int distance_to_object_on_line = distance_to_object * sin(angle);
    if (distance_to_object_on_line < this->_size) {
        return distance_to_object; //Intersected
        }
    return -1; //Did not intersect
}

//Coordinate::set_Coordinate
void Sphere::set_Coordinate(coords newCoordinates) {
    this->_point.set_Coordinate(newCoordinates);
}

void Sphere::set_Coordinate(double x, double y, double z, double rx, double ry, double rz) {
    this->_point.set_Coordinate(x, y, z, rx, ry, rz);
    std::cout << "set coordinate of a sphere" << std::endl; 
    //
    //
    //  Supprimez debug
    //
    //
}

void Sphere::modify_Coordinate(std::optional<double> x, std::optional<double> y, std::optional<double> z, std::optional<double> rx, std::optional<double> ry, std::optional<double> rz) {
    this->_point.modify_Coordinate(x, y, z, rx, ry, rz);
}

void Sphere::modify_Coordinate(coords newCoordinates) {
    this->_point.modify_Coordinate(newCoordinates);
}

coords Sphere::get_Coordinate() const {
    return this->_point.get_Coordinate();
}

void Sphere::setColor(int r, int g, int b, int a) {
    this->_color.setColor(r, g, b, a);
}

void Sphere::setColor(color_rgba color) {
    this->_color.setColor(color);
}

void Sphere::modifyColor(int r, int g, int b, int a) {
    this->_color.modifyColor(r, g, b, a);
}

void Sphere::modifyColor(color_rgba color) {
    this->_color.modifyColor(color);
}

color_rgba Sphere::getColor() const {
    return this->_color.getColor();
}
