/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitMixer
*/

#include "FruitMixer.hpp"
#include "FruitBox.hpp"
#include <ostream>

FruitMixer::FruitMixer(): _blade()
{
}

FruitMixer::~FruitMixer()
{
}

unsigned int FruitMixer::mixFruits(FruitBox &box) const {
    if (_blade == nullptr) {
        std::cout << "mixer has no blade" << std::endl;
        return 0;
    }
    unsigned int totalVitamins = 0;
    FruitBox newBox(box.getSize());
    while (IFruit *fruit = box.popFruit()) {
        if (fruit->isPeeled()) {
            totalVitamins += fruit->getVitamins();
            delete fruit;
        } else {
            newBox.pushFruit(fruit);
        }
    }
    while (IFruit *fruit = newBox.popFruit()) {
        box.pushFruit(fruit);
    }
    return totalVitamins;
}

SteelBlade::SteelBlade()
{
}

SteelBlade::~SteelBlade()
{
}

void FruitMixer::setBlade(IBlade* blade)
{
    _blade = blade;
}