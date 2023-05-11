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
#include <regex>
#include <string>
#include <fstream>

#include "primitives/primitive.hpp"
#include "lights/light.hpp"
#include "color.hpp"
#include "coordinate.hpp"
#include "primitives/src/sphere/sphere.hpp"

#include "lights/src/ambient/ambient.hpp"

class Raytracer {
    public:
        Raytracer(char *file);
        ~Raytracer();
        std::unique_ptr<IPrimitive> create_primitive(std::vector<int>, std::string);
        std::unique_ptr<ILight> create_light(std::vector<int>, std::string);
        int parse_file(char *file);
        void loop();
        int factory(std::string content);
        Color pixel_hunter(int, int, int);
        // ===============================
        void print_camera();
        void print_scene();
        void print_background_color();
    protected:
    private:
        //@brief the vector of primitives
        // Used to find the intersection of the ray with the primitives
        std::vector<std::unique_ptr<IPrimitive>> primitives;

        //@brief the vector of lights
        // Used to calculate the color of the pixel
        std::vector<std::unique_ptr<ILight>> light;

        //@brief The camera of the scene
        Coordinate camera;

        // @brief The background color of the scene
        Color background_color;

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
