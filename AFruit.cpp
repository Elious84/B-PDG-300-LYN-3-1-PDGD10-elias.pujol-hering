/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** AFruit
*/

#include "AFruit.hpp"
#include <iostream>

AFruit::AFruit()
{
}

unsigned int AFruit::getVitamins() const {
    return peeled ? vitamins : 0;
}

std::string AFruit::getName() const {
    return name;
}

bool AFruit::isPeeled() const {
    return peeled;
}

void AFruit::peel() {
    peeled = true;
}