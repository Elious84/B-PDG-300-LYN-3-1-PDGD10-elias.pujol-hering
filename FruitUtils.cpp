/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitUtils
*/

#include "FruitUtils.hpp"
#include "ABerry.hpp"
#include "ACitrus.hpp"
#include "Lemon.hpp"


FruitUtils::FruitUtils()
{
}

FruitUtils::~FruitUtils()
{
}

void FruitUtils::sort(FruitBox &unsorted, FruitBox &lemon, FruitBox &citrus,
    FruitBox &berry)
{
    IFruit *temp;
    int size = unsorted._fruit.size();
    int i = 0;
    while (i < size) {
        temp = *unsorted._fruit.begin();
        if (dynamic_cast<Lemon*>(temp)) {
            lemon._fruit.push_back(temp);
            unsorted.popFruit();
        } else if (dynamic_cast<ACitrus*>(temp)) {
            citrus._fruit.push_back(temp);
            unsorted.popFruit();
        } else if  (dynamic_cast<ABerry*>(temp)) {
            berry._fruit.push_back(temp);
            unsorted.popFruit();
        } else {
            unsorted._fruit.push_back(temp);
            unsorted.popFruit();
        }
        i++;
    }
}
