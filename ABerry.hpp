/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** IFruit
*/

#pragma once

#include "AFruit.hpp"
#include <iostream>


class ABerry : public AFruit {
public:
    ABerry();
    ~ABerry();
    void peel() override;
};


