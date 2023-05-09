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
#include "parsing.hpp"
#include <cmath>

bool startswith(const std::string& str, const std::string& prefix) {
    if (prefix.size() > str.size()) {
        return false;
    }
    return str.compare(0, prefix.size(), prefix) == 0;
}

std::unique_ptr<IPrimitive> Raytracer::create_primitive(std::vector<int> value, std::string type)
{
    std::unique_ptr<IPrimitive> primitive_temp;
    if (type == "Plane")
        primitive_temp = std::make_unique<Plane>();
    else if (type == "Sphere")
        primitive_temp = std::make_unique<Sphere>();
    primitive_temp.get()->set_Coordinate(value[0], value[1], value[2], value[3], value[4], value[5]);
    primitive_temp.get()->setColor(value[6], value[7], value[8], value[9]);
    return primitive_temp;
}

std::unique_ptr<ILight> Raytracer::create_light(std::vector<int> value, std::string type)
{
    std::unique_ptr<ILight> light_temp;
    if (type == "Ambient")
        light_temp = std::make_unique<Ambient>();
    else if (type == "Directionnal")
        light_temp = std::make_unique<Directionnal>();
    light_temp.get()->set_Coordinate(value[0], value[1], value[2], value[3], value[4], value[5]);
    light_temp.get()->setColor(value[6], value[7], value[8], value[9]);
    return light_temp;
}

// ! A SUPPRIMER !
//int Raytracer::factory(std::string content)
//{
//    return 1;
//}

Raytracer::Raytracer(char *file)
{
    std::ifstream fileSTRM(file);
    std::string line = "";
    std::string content = "";

    while (std::getline(fileSTRM, line)) {
        content += line + "\n";
    }
    factory(content);
    loop();
}

int Raytracer::factory(std::string content)
{
    Parser parser;
    std::vector<std::string> vecteur;
    std::stringstream ss(content);
    std::string ligne;
    while(std::getline(ss, ligne, '\n')) {
        vecteur.push_back(ligne);
    }

    std::vector<int> temp;
    std::unique_ptr<ILight> light_temp;
    for (std::string line : vecteur) {
        std::cout << "&" << line << std::endl;
        if (startswith(line, "Primitive_sphere")) {
            this->primitives.push_back(create_primitive(parser.get_objet(line, "Primitive_sphere"), "Sphere"));
            std::cout << "&" << std::endl;
            //std::cout << "Primitive_sphere" << std::endl;
        }
        if (startswith(line, "Primitive_plane")) {
            this->primitives.push_back(create_primitive(parser.get_objet(line, "Primitive_plane"), "Plane"));
            std::cout << "&" << std::endl;
            //std::cout << "Primitive_plane" << std::endl;
        }
        if (startswith(line, "Height")) {
            this->height = parser.get_value(line, "Height");
            //std::cout << "Height" << std::endl;
        }
        if (startswith(line, "Width")) {
            this->width = parser.get_value(line, "Width");
            //std::cout << "Width" << std::endl;
        }
        if (startswith(line, "Background_color")) {
            temp = parser.get_background_color(line);
            this->background_color.setColor(temp[0], temp[1], temp[2], temp[3]);
            //std::cout << "Background_color" << std::endl;
        }
        if (startswith(line, "Camera")) {
            temp = parser.get_camera(line);
            this->camera.set_Coordinate(temp[0], temp[1], temp[2], temp[3], temp[4], temp[5]); // Problème dans cette fonction
            //std::cout << "Camera" << std::endl;
        }
        if (startswith(line, "Light_ambient")) {
            this->light.push_back(create_light(parser.get_objet(line, "Light_ambient"), "Ambient"));
            //std::cout << "Light_ambient" << std::endl;
        }
        if (startswith(line, "Light_directional")) {
            this->light.push_back(create_light(parser.get_objet(line, "Light_directional"), "Directionnal"));
            //std::cout << "Light_directional" << std::endl;
        }
        if (startswith(line, "output_file")) {
            this->output_file = line.substr(line.find("=") + 1);
            //std::cout << "output_file" << std::endl;
        }
    }


                               // DEBUG //
    std::cout << "Primitives Coordonnées: [PAS SUR]" << std::endl;
    for (int i = 0; i < primitives.size(); i++) {
        std::cout << primitives[i]->get_Coordinate().x << std::endl;
        std::cout << primitives[i]->get_Coordinate().y << std::endl;
        std::cout << primitives[i]->get_Coordinate().z << std::endl;
        std::cout << primitives[i]->get_Coordinate().rx << std::endl;
        std::cout << primitives[i]->get_Coordinate().ry << std::endl;
        std::cout << primitives[i]->get_Coordinate().rz << std::endl;
    }
    std::cout << std::endl;

    std::cout << "Caméra Coordonnées: " << std::endl;
    std::cout << camera.get_Coordinate().x << std::endl;
    std::cout << camera.get_Coordinate().y << std::endl;
    std::cout << camera.get_Coordinate().z << std::endl;
    std::cout << camera.get_Coordinate().rx << std::endl;
    std::cout << camera.get_Coordinate().ry << std::endl;
    std::cout << camera.get_Coordinate().rz << std::endl;
    std::cout << std::endl;

    std::cout << "Couleur Background: [BON]" << std::endl;
    std::cout << background_color.getColor().r << std::endl;
    std::cout << background_color.getColor().g << std::endl;
    std::cout << background_color.getColor().b << std::endl;
    std::cout << background_color.getColor().a << std::endl;
    std::cout << std::endl;

    std::cout << "Coordonnées Lumière: [BON]" << std::endl;
    for (int i = 0; i < light.size(); i++) {
        std::cout << light[i]->get_Coordinate().x << std::endl;
        std::cout << light[i]->get_Coordinate().y << std::endl;
        std::cout << light[i]->get_Coordinate().z << std::endl;
        std::cout << light[i]->get_Coordinate().rx << std::endl;
        std::cout << light[i]->get_Coordinate().ry << std::endl;
        std::cout << light[i]->get_Coordinate().rz << std::endl;
        std::cout << light[i]->getColor().r << std::endl;
        std::cout << light[i]->getColor().g << std::endl;
        std::cout << light[i]->getColor().b << std::endl;
        std::cout << light[i]->getColor().a << std::endl;
    }

    std::cout << "Hauteur/Largeur: " << std::endl;
    std::cout << height << std::endl;
    std::cout << width << std::endl;
    return 0;
}

// Raytracer::Raytracer(char *file)
// {
//     std::string content = read_file_content("config.txt");

//     std::vector<int> temp_camera = get_camera(content);
//     this->camera.set_Coordinate(temp_camera[0], temp_camera[1], temp_camera[2], temp_camera[3], temp_camera[4], temp_camera[5]);

//     // this->primitives = {};
//     // this->light = {};

//     this->height = get_value(content, "Height");
//     this->width = get_value(content, "Width");

//     std::vector<int> temp_background_color = get_background_color(content);
//     this->background_color.setColor(temp_background_color[0], temp_background_color[1], temp_background_color[2], temp_background_color[3]);

//     std::vector<int> temp_sphere = get_objet(content, "Primitive_sphere");
    
    

//     print_scene();

//     this->output_file = "Untitled.ppm";
//     this->return_value = 0;
//     if (parse_file(file) == 84) {
//         std::cerr << "Error: Invalid file" << std::endl;
//         this->return_value = 84;
//     } 
// }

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



bool raytracer(int camera_x, int camera_y, int camera_z, const std::vector<std::vector<int>>& object_positions, const std::vector<int>& object_sizes)
{
    std::vector<int> origin = {camera_x, camera_y, camera_z};
    for (int i = 0; i < object_positions.size(); i++) {
        const std::vector<int>& destination = object_positions[i];
        int object_size = object_sizes[i];
        std::vector<int> direction = {destination[0] - origin[0], destination[1] - origin[1], destination[2] - origin[2]};
        std::vector<int> distance = {destination[0] - camera_x, destination[1] - camera_y, destination[2] - camera_z};
        int distance_to_object = sqrt(pow(distance[0], 2) + pow(distance[1], 2) + pow(distance[2], 2));
        int distance_to_destination = sqrt(pow(direction[0], 2) + pow(direction[1], 2) + pow(direction[2], 2));
        int angle = acos((pow(distance_to_object, 2) + pow(distance_to_destination, 2) - pow(distance_to_object, 2)) / (2 * distance_to_object * distance_to_destination));
        int distance_to_object_on_line = distance_to_object * sin(angle);
        if (distance_to_object_on_line < object_size) {
            return true;
        }
    }
    return false;
}

//@brief A function that loop through the pixels and calculate the color of each one:
// Should :
//  Call first a function to find the vector of the ray
//  Then call a function to find the intersection of the ray with a primitives
//      If there is an intersection, call a function to calculate the color of the pixel using the light
//      If there is no intersection, the pixel is this->background_color
void Raytracer::loop()
{
    std::string file_name = "image.ppm";
    std::ofstream stream(file_name);

    std::vector<std::vector<int>> object_positions;
    std::vector<int> object_positions2;
    for (int i = 0; i < primitives.size(); i++) {
        object_positions2.push_back(primitives[i]->get_Coordinate().x);
        object_positions2.push_back(primitives[i]->get_Coordinate().y);
        object_positions2.push_back(primitives[i]->get_Coordinate().z);
        object_positions.push_back(object_positions2);
        object_positions2.clear();
        std::cout << "#" << std::endl;
    }

    if (stream) {
        stream << "P3" << std::endl;
        //stream << "1920 1080" << std::endl;
        stream << std::to_string(width) << " " << std::to_string(height) << std::endl;
        stream << "255" << std::endl;

        std::cout << "{{500, 500, 0}, {1000, 500, 100}}" << std::endl;
        std::cout << object_positions[0][0] << std::endl;
        std::cout << object_positions[0][1] << std::endl;
        std::cout << object_positions[0][2] << std::endl;

        //std::cout << object_positions[1][0] << std::endl;
        //std::cout << object_positions[1][1] << std::endl;
        //std::cout << object_positions[1][2] << std::endl;

        for (int y = 0; y < height; y++) {
            for (int x = 0; x < width; x++) {
                if (raytracer(x, y, 0, object_positions, {100, 100})) {
                    stream << "255 0 0" << std::endl;
                } else {
                    stream << "0 0 0" << std::endl;
                }
            }
        }
    }
}

Raytracer::~Raytracer()
{
}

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
