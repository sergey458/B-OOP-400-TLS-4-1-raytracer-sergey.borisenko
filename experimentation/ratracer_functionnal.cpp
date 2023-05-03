/*
** EPITECH PROJECT, 2023
** test_raytracer
** File description:
** test2
*/

#include <iostream>
#include <fstream>
#include <vector>
#include <cmath>

// give origin, and destination, determine if there is an object in the way
bool is_object_in_way(std::vector<int> origin, std::vector<int> destination, std::vector<int> object_pos, int object_size)
{
    std::vector<int> direction = {destination[0] - origin[0], destination[1] - origin[1], destination[2] - origin[2]};
    std::vector<int> distance = {object_pos[0] - origin[0], object_pos[1] - origin[1], object_pos[2] - origin[2]};
    int distance_to_object = sqrt(pow(distance[0], 2) + pow(distance[1], 2) + pow(distance[2], 2));
    int distance_to_destination = sqrt(pow(direction[0], 2) + pow(direction[1], 2) + pow(direction[2], 2));
    int angle = acos((pow(distance_to_object, 2) + pow(distance_to_destination, 2) - pow(distance_to_object, 2)) / (2 * distance_to_object * distance_to_destination));
    int distance_to_object_on_line = distance_to_object * sin(angle);
    if (distance_to_object_on_line < object_size) {
        return true;
    } else {
        return false;
    }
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



int main()
{
    std::string file_name = "image.ppm";
    std::ofstream stream(file_name);

    if (stream) {
        stream << "P3" << std::endl;
        stream << "1920 1080" << std::endl;
        stream << "255" << std::endl;
        for (int y = 0; y < 1080; y++) {
            for (int x = 0; x < 1920; x++) {
                if (raytracer(x, y, 0, {{500, 500, 0}, {1000, 500, 100}}, {100, 100})) {
                    stream << "255 0 0" << std::endl;
                } else {
                    stream << "0 0 0" << std::endl;
                }
            }
        }
    } else {
        std::cout << "Error" << std::endl;
    }
}