/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** ABerry
*/

#include "ABerry.hpp"

ABerry::ABerry(const std::string& name, unsigned int vitamins): AFruit(name, vitamins) {
    peeled = true;
}

ABerry::~ABerry()
{
}

void ABerry::peel()
{

}