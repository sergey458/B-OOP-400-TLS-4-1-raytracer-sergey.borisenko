/*
** EPITECH PROJECT, 2023
** B-OOP-400-TLS-4-1-raytracer-sergey.borisenko
** File description:
** color
*/

#ifndef COLOR_HPP_
#define COLOR_HPP_
#include <string>

struct color_rgba {
    // @brief Red value
    int r;
    // @brief Green value
    int g;
    // @brief Blue value
    int b;
    // @brief Alpha value (transparency)
    int a;
};

class Color {
    public:
        Color();
        ~Color();
        // @brief Set the color of the object
        // @param r Red value
        // @param g Green value
        // @param b Blue value
        // @param a Alpha value
        void setColor(int r, int g, int b, int a);

        //@brief Set the color of the object
        //@param color Color struct
        void setColor(color_rgba color);

        //@brief Modify the color of the object with the synthese of the two colors
        //@param r Red value
        //@param g Green value
        //@param b Blue value
        //@param a Alpha value
        void modifyColor(int r, int g, int b, int a);

        //@brief Modify the color of the object with the synthese of the two colors
        //@param color Color struct
        void modifyColor(color_rgba color);

        //@brief Get the color of the object
        //@return Color struct
        color_rgba getColor() const;
        
        //@brief Get the color of the object as a string
        // ready to be used in a .ppm file
        std::string color_to_string();
    protected:
    private:
        color_rgba _color;
};

#endif /* !COLOR_HPP_ */
