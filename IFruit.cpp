/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** IFruit
*/

#include "IFruit.hpp"

std::ostream &operator<<(std::ostream &os, const IFruit &fruit)
{
    os << "[name: \"" << fruit.getName()
       << "\", vitamins: " << fruit.getVitamins()
       << ", peeled: " << (fruit.isPeeled() ? "true" : "false") << "]";
    return os;
}
