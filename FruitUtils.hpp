/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitUtils
*/

#ifndef FRUITUTILS_HPP_
#define FRUITUTILS_HPP_

#include "FruitBox.hpp"

class FruitUtils {
    public:
        FruitUtils();
        ~FruitUtils();
        void sort (FruitBox & , FruitBox & , FruitBox & , FruitBox &) ;
        FruitBox **pack(IFruit **, unsigned int);
        IFruit **unpack(FruitBox **fruitBoxes);

    protected:
    private:
};

#endif /* !FRUITUTILS_HPP_ */
