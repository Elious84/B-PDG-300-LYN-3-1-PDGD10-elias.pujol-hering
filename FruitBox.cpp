/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitBox
*/

#include "FruitBox.hpp"
#include "IFruit.hpp"
#include <cassert>
#include <cstddef>
#include <iostream>
#include <vector>

FruitBox::FruitBox(unsigned int size) : _sizefruit(size), _fruit()
{
}

FruitBox::~FruitBox()
{
    for (size_t i = 0; i <  _fruit.size(); i++) {
        if (_fruit[i] != nullptr)
            delete _fruit[i];
    }
}

unsigned int FruitBox::getSize() const
{
    return _sizefruit;
}

unsigned int FruitBox::nbFruits() const
{
    return _fruit.size();
}

bool FruitBox::pushFruit(IFruit *fruit)
{
    if (_sizefruit == _fruit.size()) {
        return false;
    } else {
        for (size_t i = 0; i < _fruit.size(); i++) {
            if (_fruit[i] == fruit) {
                return false;
            }
        }
        _fruit.push_back(fruit);
        return true;
    }
}

IFruit *FruitBox::popFruit()
{
    IFruit *temp;
    if (_fruit.size() == 0) {
        return nullptr;
    } else {
        temp = *_fruit.begin();
        _fruit.erase(_fruit.begin());
    }
    return temp;
}


std::ostream &operator<<(std::ostream &os, const FruitBox &fruit)
{   os << "[";
    for (size_t i = 0; i < fruit._fruit.size(); i++) {
        os << "[name: \"" << fruit._fruit[i]->getName()
           << "\", vitamins: " << fruit._fruit[i]->getVitamins()
           << ", peeled: " << (fruit._fruit[i]->isPeeled() ? "true" : "false") << "]";
        if (i != fruit._fruit.size() - 1)
            os << ", ";
    }
    os << "]";
    return os;
}
