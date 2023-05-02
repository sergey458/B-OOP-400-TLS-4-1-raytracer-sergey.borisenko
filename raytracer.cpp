/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** raytracer
*/

#include <iostream>
#include "raytracer.hpp"

Raytracer::Raytracer(char *file)
{
    this->camera.set_Coordinate(0, 0, 0, 0);
    // this->primitives = {};
    // this->light = {};
    this->output_file = "Untitled.ppm";
    this->return_value = 0;
    if (parse_file(file) == 84) {
        std::cerr << "Error: Invalid file" << std::endl;
        this->return_value = 84;
    } 
}

//@brief A function that parse the file
// Should : add the primitives and the lights to their vector
// set the width and the height of the scene
// set the background color
// set the camera
// set the output file
//@param file The file to parse
//@return 84 if the file is invalid, 0 if it's valid
int Raytracer::parse_file(char *file)
{
    //J'ai également oublier les 2dernière lettre du prénom mybad
    std::cout << "juli noob" << std::endl;
    return 0;
}

//@brief A function that loop through the pixels and calculate the color of each one:
// Should :
//  Call first a function to find the vector of the ray
//  Then call a function to find the intersection of the ray with a primitives
//      If there is an intersection, call a function to calculate the color of the pixel using the light
//      If there is no intersection, the pixel is this->background_color
void Raytracer::loop()
{
    for (int index_x = 0; index_x < this->height; index_x += 1) {
        for (int index_y = 0; index_y < this->width; index_y += 1) {
        }
    }
}

Raytracer::~Raytracer()
{
}


