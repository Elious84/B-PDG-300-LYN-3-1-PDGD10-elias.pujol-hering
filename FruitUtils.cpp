/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitUtils
*/

#include "FruitUtils.hpp"
#include "ABerry.hpp"
#include "ACitrus.hpp"
#include "IFruit.hpp"
#include "Lemon.hpp"
#include <iterator>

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
        if (dynamic_cast<Lemon *>(temp)) {
            lemon._fruit.push_back(temp);
            unsorted.popFruit();
        } else if (dynamic_cast<ACitrus *>(temp)) {
            citrus._fruit.push_back(temp);
            unsorted.popFruit();
        } else if (dynamic_cast<ABerry *>(temp)) {
            berry._fruit.push_back(temp);
            unsorted.popFruit();
        } else {
            unsorted._fruit.push_back(temp);
            unsorted.popFruit();
        }
        i++;
    }
}

FruitBox **FruitUtils::pack(IFruit **fruits, unsigned int boxSize)
{
    if (!fruits || boxSize == 0)
        return nullptr;
    int nbFruits = 0;
    while (fruits[nbFruits] != nullptr) {
        nbFruits++;
    }
    int maxBoxes = (nbFruits + boxSize - 1) / boxSize;
    FruitBox **tab = new FruitBox *[maxBoxes];
    int pos_tab = 0;
    for (int i = 0; i < nbFruits; ) {
        tab[pos_tab] = new FruitBox(boxSize);
        for (unsigned int j = 0; j < boxSize && i < nbFruits; j++, i++) {
            if (!tab[pos_tab]->pushFruit(fruits[i])) {
                break;
            }
        }
        pos_tab++;
    }
    return tab;
}



IFruit **FruitUtils::unpack(FruitBox **fruitBoxes) {
    int nb = 0;
    if (fruitBoxes == 0)
        return nullptr;
    for (int i = 0; fruitBoxes[i] != nullptr; i++) {
        nb += fruitBoxes[i]->nbFruits();
    }
    IFruit **tab = new IFruit *[nb];
    int pos_fruits = 0;
    for (int i = 0; fruitBoxes[i] != nullptr; i++) {
        FruitBox *box = fruitBoxes[i];
        for (unsigned int j = 0; j < box->nbFruits(); j++) {
            tab[pos_fruits++] = box->_fruit[j];
        }
    }
    tab[pos_fruits] = nullptr;
    return tab;
}
