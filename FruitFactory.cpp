/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitFactory
*/

#include "FruitFactory.hpp"

FruitFactory::FruitFactory() : _register()
{
}

FruitFactory::~FruitFactory()
{

}

void FruitFactory::registerFruit(IFruit *fruit)
{
    _register.push_back(fruit);
}

void FruitFactory::unregisterFruit(const std::string &name)
{
    for (size_t i = 0; i < _register.size(); ++i) {
        if (_register[i]->getName() == name) {
            _register.erase(_register.begin() + i);
            --i;
        }
    }
}

IFruit *FruitFactory::createFruit(const std::string &name) {
    for (auto fruit : _register) {
        if (fruit->getName() == name)
            return fruit->clone();
    }
    return nullptr;
}
