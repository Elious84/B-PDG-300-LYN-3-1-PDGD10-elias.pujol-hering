/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitBox
*/


#include "IFruit.hpp"
#include <list>
#include <vector>

class FruitBox{
    public:
        FruitBox(unsigned int size);
        ~FruitBox();
        unsigned int getSize();
        unsigned int nbFruits();
        bool pushFruit(IFruit *);
        IFruit* popFruit();
        std::vector<IFruit *> _fruit;
    private:
        unsigned int _sizefruit;

};

std::ostream& operator<<(std::ostream&, const FruitBox&);