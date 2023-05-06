/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** raytracer
*/

#include "raytracer.hpp"


int main(int argc, char **argv)
{
    if (argc != 2)
        return 84;
    if (argv[1] == "--help") {
        std::cout << "USAGE: ./raytracer <SCENE_FILE>" << std::endl;
        std::cout << "\tSCENE_FILE: scene configuration" << std::endl;
        return 0;
    }
    Raytracer raytracer(argv[1]);
    raytracer.loop();
    return 0;
}
