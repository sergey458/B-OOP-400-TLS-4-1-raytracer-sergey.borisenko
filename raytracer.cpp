/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** raytracer
*/

#include <iostream>
#include "raytracer.hpp"
#include "primitives/src/plane/plane.hpp"
#include "primitives/src/sphere/sphere.hpp"
#include "lights/src/ambient/ambient.hpp"
#include "lights/src/directionnal/directionnal.hpp"

bool startswith(const std::string& str, const std::string& prefix) {
    if (prefix.size() > str.size()) {
        return false;
    }
    return str.compare(0, prefix.size(), prefix) == 0;
}

std::unique_ptr<IPrimitive> create_primitive(std::vector<int> value)
{
    std::unique_ptr<IPrimitive> primitive_temp;
    primitive_temp = std::make_unique<Sphere>();
    primitive_temp.get()->set_Coordinate(value[0], value[1], value[2], value[3], value[4], value[5]);
    primitive_temp.get()->setColor(value[6], value[7], value[8], value[9]);
    return primitive_temp;
}

std::unique_ptr<ILight> create_light(std::vector<int> value)
{
    std::unique_ptr<ILight> light_temp;
    light_temp = std::make_unique<Directionnal>();
    light_temp.get()->set_Coordinate(value[0], value[1], value[2], value[3], value[4], value[5]);
    light_temp.get()->setColor(value[6], value[7], value[8], value[9]);
    return light_temp;
}

int Raytracer::factory(std::string content)
{
    std::vector<std::string> vecteur;
    std::stringstream ss(content);
    std::string ligne;
    while(std::getline(ss, ligne, '\n')) {
        vecteur.push_back(ligne);
    }
    std::vector<int> temp;
    
    std::unique_ptr<ILight> light_temp;
    for (std::string line : vecteur) {
        if (startswith(line, "Primitive_sphere")) {
            this->primitives.push_back(create_primitive(get_objet(line, "Primitive_sphere")));
            std::cout << "Primitive_sphere" << std::endl;
        }
        if (startswith(line, "Primitive_plane")) {
            this->primitives.push_back(create_primitive(get_objet(line, "Primitive_plane")));
            std::cout << "Primitive_plane" << std::endl;
        }
        if (startswith(line, "Height")) {
            this->height = get_value(line, "Height");
            std::cout << "Height" << std::endl;
        }
        if (startswith(line, "Width")) {
            this->width = get_value(line, "Width");
            std::cout << "Width" << std::endl;
        }
        if (startswith(line, "Background_color")) {
            std::cout << "Background_color" << std::endl;
            temp = get_background_color(line);
            this->background_color.setColor(temp[0], temp[1], temp[2], temp[3]);
        }
        if (startswith(line, "Camera")) {
            temp = get_camera(line);
            this->camera.set_Coordinate(temp[0], temp[1], temp[2], temp[3], temp[4], temp[5]);
            std::cout << "Camera" << std::endl;
        }
        if (startswith(line, "Light_ambient")) {
            this->light.push_back(create_light(get_objet(line, "Light_ambient")));
            std::cout << "Light_ambient" << std::endl;
        }
        if (startswith(line, "Light_directional")) {
            this->light.push_back(create_light(get_objet(line, "Light_directional")));
            std::cout << "Light_directional" << std::endl;
        }
        if (startswith(line, "output_file")) {
            this->output_file = line.substr(line.find("=") + 1);
            std::cout << "output_file" << std::endl;
        }
    }
    return 0;
}

Raytracer::Raytracer(char *file)
{
    std::string content = read_file_content("config.txt");

    std::vector<int> temp_camera = get_camera(content);
    this->camera.set_Coordinate(temp_camera[0], temp_camera[1], temp_camera[2], temp_camera[3], temp_camera[4], temp_camera[5]);

    // this->primitives = {};
    // this->light = {};

    this->height = get_value(content, "Height");
    this->width = get_value(content, "Width");

    std::vector<int> temp_background_color = get_background_color(content);
    this->background_color.setColor(temp_background_color[0], temp_background_color[1], temp_background_color[2], temp_background_color[3]);

    std::vector<int> temp_sphere = get_objet(content, "Primitive_sphere");
    
    

    print_scene();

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

// @brief A function that read the content of a file
// @param filename The name of the file to read
// @return The content of the file
std::string Raytracer::read_file_content(const std::string &filename)
{
    std::ifstream ifs(filename);
    std::string content((std::istreambuf_iterator<char>(ifs)),
        (std::istreambuf_iterator<char>()));
    return content;
}

// @brief A function that get the value of a key in a string
// only if the value is a single int
// @param content The string to search in
// @param key The key to search
int Raytracer::get_value(const std::string &content, const std::string &key)
{
    std::regex re(key + "\\s*:\\s*(\\d+)");
    std::smatch match;
    int value = 0;

    if (std::regex_search(content, match, re)) {
        value = std::stoi(match[1].str());
    }
    return value;
}

// @brief A function that get the value of the camera in a string
// @param content The string to search in
// @return A vector of int with the values of the camera
std::vector<int> Raytracer::get_camera(const std::string &content)
{
    std::regex re("Camera\\s*:?\\s*\\(([-+]?\\d+),([-+]?\\d+),([-+]?\\d+)\\)\\s*\\(([-+]?\\d+),([-+]?\\d+),([-+]?\\d+)\\)");

    std::smatch match;
    std::vector<int> camera_values;

    if (std::regex_search(content, match, re)) {
        for (int i = 1; i <= 6; i++) {
            camera_values.push_back(std::stoi(match[i].str()));
        }
    }

    return camera_values;
}

// @brief A function that get the value of the background color in a string
// @param content The string to search in
// @return A vector of int with the values of the background color
std::vector<int> Raytracer::get_background_color(const std::string &content)
{
    std::regex re("Background_color\\s*:\\s*\\((\\d+),(\\d+),(\\d+),(\\d+)\\)");
    std::smatch match;
    std::vector<int> color_values;

    if (std::regex_search(content, match, re)) {
        for (int i = 1; i <= 4; i++) {
            color_values.push_back(std::stoi(match[i].str()));
        }
    }

    return color_values;
}

// @brief A function that get the value of a light in a string
// @param content The string to search in
// @param pattern The pattern of the light
std::vector<int> Raytracer::get_objet(const std::string &content, const std::string &pattern)
{
    std::regex re(pattern + "\\s*:?\\s*\\(([-+]?\\d+),([-+]?\\d+),([-+]?\\d+)\\)\\s*\\(([-+]?\\d+),([-+]?\\d+),([-+]?\\d+)\\)\\s*\\(([-+]?\\d+),([-+]?\\d+),([-+]?\\d+),([-+]?\\d+)\\)");
    std::smatch match;
    std::vector<int> values;

    if (std::regex_search(content, match, re)) {
        for (int i = 1; i <= 10; i++) {
            values.push_back(std::stoi(match[i].str()));
        }
    }
    return values;
}





// ==================================

void Raytracer::print_scene()
{
    std::cout << "Width: " << this->width << std::endl;
    std::cout << "Height: " << this->height << std::endl;
    std::cout << "" << std::endl;
    print_background_color();
    std::cout << "" << std::endl;
    print_camera();
}

void Raytracer::print_camera()
{
    std::cout << "Camera:" << std::endl;
    std::cout << "\tPosition: (" << camera.get_Coordinate().x << ", " << camera.get_Coordinate().y << ", " << camera.get_Coordinate().z << ")" << std::endl;
    std::cout << "\tRotation: (" << camera.get_Coordinate().rx << ", " << camera.get_Coordinate().ry << ", " << camera.get_Coordinate().rz << ")" << std::endl;
}

void Raytracer::print_background_color()
{
    color_rgba color = this->background_color.getColor();
    std::cout << "Background color" << std::endl;
    std::cout << "\tRed: " << color.r << std::endl;
    std::cout << "\tGreen: " << color.g << std::endl;
    std::cout << "\tBlue: " << color.b << std::endl;
    std::cout << "\tAlpha: " << color.a << std::endl;

}
