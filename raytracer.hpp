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

#include "primitives/primitive.hpp"
#include "transformations/transformation.hpp"
#include "lights/light.hpp"
#include "materials/material.hpp"
#include "sceneconfig/sceneconfig.hpp"
#include "interfaces/interface.hpp"

class raytracer {
    public:
        raytracer(char *file);
        ~raytracer();
    protected:
    private:
        std::vector<IPrimitive> primitives;
        std::vector<ITransformation> transformations;
        std::vector<ILight> light;
        std::vector<IMaterial> material;
        std::vector<ISceneConfig> scene_config;
        std::vector<IInterface> interface;
};

#endif /* !RAYTRACER_HPP_ */
