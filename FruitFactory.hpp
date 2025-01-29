/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitFactory
*/

#pragma once

#include "IFruit.hpp"
#include <vector>

class FruitFactory {
public:
    FruitFactory();
    ~FruitFactory();
    void registerFruit(IFruit *fruit);
    void unregisterFruit(const std::string &name);
    IFruit *createFruit(const std::string &name);
private:
    std::vector<IFruit *> _register;
};

