/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitBox
*/

#pragma once

#include "IFruit.hpp"
#include <list>
#include <ostream>
#include <string>
#include <vector>

class FruitBox{
    private:
        unsigned int _sizefruit;
    public:
        std::vector<IFruit *> _fruit;
        FruitBox(unsigned int size);
        ~FruitBox();
        unsigned int nbFruits() const;
        unsigned int getSize() const;
        bool pushFruit(IFruit *);
        IFruit* popFruit();
        std::string print();

};

std::ostream& operator<<(std::ostream&, const FruitBox&);