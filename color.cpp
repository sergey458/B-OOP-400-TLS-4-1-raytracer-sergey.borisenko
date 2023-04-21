/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** color
*/

#include <iostream>
#include <cmath>
#include "color.hpp"

Color::Color()
{
    _color.r = 0;
    _color.g = 0;
    _color.b = 0;
    _color.a = 0;
}

Color::~Color()
{
}

void Color::setColor(int r, int g, int b, int a)
{
    _color.r = r;
    _color.g = g;
    _color.b = b;
    _color.a = a;
}

void Color::setColor(color_rgba color)
{
    _color.r = color.r;
    _color.g = color.g;
    _color.b = color.b;
    _color.a = color.a;
}

void Color::modifyColor(int r, int g, int b, int a)
{
    int color1[3] = {this->_color.r, this->_color.g, this->_color.b};
    int color2[3] = {r, g, b};
    
    // Combine the colors by adding their vectors and normalizing the result
    int sum[3] = {color1[0] + color2[0], color1[1] + color2[1], color1[2] + color2[2]};
    double magnitude = sqrt(sum[0] * sum[0] + sum[1] * sum[1] + sum[2] * sum[2]);
    double new_color[3] = {sum[0] / magnitude, sum[1] / magnitude, sum[2] / magnitude};

    // Convert the resulting vector back into RGB format by multiplying it by 255 and rounding the values to the nearest integer
    int new_color_rgb[3];
    for (int i = 0; i < 3; i++) {
        new_color_rgb[i] = round(new_color[i] * 255);
    this->_color.r = new_color_rgb[0];
    this->_color.g = new_color_rgb[1];
    this->_color.b = new_color_rgb[2];
    }
}

void Color::modifyColor(color_rgba color)
{
    int color1[3] = {this->_color.r, this->_color.g, this->_color.b};
    int color2[3] = {color.r, color.g, color.b};
    
    // Combine the colors by adding their vectors and normalizing the result
    int sum[3] = {color1[0] + color2[0], color1[1] + color2[1], color1[2] + color2[2]};
    double magnitude = sqrt(sum[0] * sum[0] + sum[1] * sum[1] + sum[2] * sum[2]);
    double new_color[3] = {sum[0] / magnitude, sum[1] / magnitude, sum[2] / magnitude};

    // Convert the resulting vector back into RGB format by multiplying it by 255 and rounding the values to the nearest integer
    int new_color_rgb[3];
    for (int i = 0; i < 3; i++)
        new_color_rgb[i] = round(new_color[i] * 255);
    this->_color.r = new_color_rgb[0];
    this->_color.g = new_color_rgb[1];
    this->_color.b = new_color_rgb[2];
}

color_rgba Color::getColor() const
{
    return _color;
}

std::string Color::color_to_string()
{
    //Format color like this : r_value space g_value space b_value doublespace a_value
    std::string color = std::to_string(_color.r) + " " + std::to_string(_color.g) + " " + std::to_string(_color.b) + "  " + std::to_string(_color.a);
    return color;
}
