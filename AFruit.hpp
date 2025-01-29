/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** IFruit
*/

#pragma once

#include <iostream>
#include "IFruit.hpp"

class AFruit :  public IFruit {
protected:
    bool peeled;
    unsigned int vitamins;
    std::string name;

public:
    AFruit();
    ~AFruit(){};
    unsigned int getVitamins() const override;
    std::string getName() const override;
    bool isPeeled() const override;
    void peel() override;
    IFruit* clone() const override;
};


