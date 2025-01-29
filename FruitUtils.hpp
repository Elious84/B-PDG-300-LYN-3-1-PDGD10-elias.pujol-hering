/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitUtils
*/

#pragma once

#include "FruitBox.hpp"

class FruitUtils {
    public:
        FruitUtils();
        ~FruitUtils();
        static void sort (FruitBox & , FruitBox & , FruitBox & , FruitBox &) ;
        static FruitBox **pack(IFruit **, unsigned int);
        static IFruit **unpack(FruitBox **fruitBoxes);

    protected:
    private:
};

