/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** parsing
*/

#ifndef PARSING_HPP_
#define PARSING_HPP_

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

class Parser {
    public:
        Parser();
        ~Parser();
        static bool startswith(const std::string& str, const std::string& prefix);
        static std::string read_file_content(const std::string &filename);
        static int get_value(const std::string &content, const std::string &key);
        static std::vector<int> get_camera(const std::string &content);
        static std::vector<int> get_background_color(const std::string &content);
        static std::vector<int> Parser::get_objet(const std::string &content, const std::string &pattern);

    protected:
    private:
};

#endif
