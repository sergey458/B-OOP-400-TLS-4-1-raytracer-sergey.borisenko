/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** raytracer
*/

#ifndef RAYTRACER_HPP_
#define RAYTRACER_HPP_

#include <iostream>
#include <vector>

#include "primitives/primitive.hpp"
#include "lights/light.hpp"
#include "color.hpp"
#include "coordinate.hpp"

class Raytracer {
    public:
        Raytracer(char *file);
        ~Raytracer();
        int parse_file(char *file);
        void loop();
    protected:
    private:
        //@brief the vector of primitives
        // Used to find the intersection of the ray with the primitives
        std::vector<IPrimitive> primitives;
        //@brief the vector of lights
        // Used to calculate the color of the pixel
        std::vector<ILight> light;

        //@brief The camera of the scene
        Coordinate camera;   
        // @brief The background color of the scene
        color_rgba background_color;

        // @brief The name of the output file
        std::string output_file;

        // @brief The width of the scene (x)
        int width;
        // @brief The height of the scene (y)
        int height;
        // @brief The return value of the program
        int return_value;
};

#endif /* !RAYTRACER_HPP_ */
