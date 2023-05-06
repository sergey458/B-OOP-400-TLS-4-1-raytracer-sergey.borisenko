/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** parsing
*/

#include "parsing.hpp"

bool Parser::startswith(const std::string& str, const std::string& prefix) {
    if (prefix.size() > str.size()) {
        return false;
    }
    return str.compare(0, prefix.size(), prefix) == 0;
}

// @brief A function that read the content of a file
// @param filename The name of the file to read
// @return The content of the file
std::string Parser::read_file_content(const std::string &filename)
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
int Parser::get_value(const std::string &content, const std::string &key)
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
std::vector<int> Parser::get_camera(const std::string &content)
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
std::vector<int> Parser::get_background_color(const std::string &content)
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
std::vector<int> Parser::get_objet(const std::string &content, const std::string &pattern)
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

Parser::Parser()
{
}

Parser::~Parser()
{
}
