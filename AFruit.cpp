/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** AFruit
*/

#include "AFruit.hpp"
#include <iostream>

AFruit::AFruit(const std::string& name, unsigned int vitamins) : name(name), vitamins(vitamins), peeled(false)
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