/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** IFruit
*/

#ifndef AFRUIT_HPP_
#define AFRUIT_HPP_

#include <iostream>
#include "IFruit.hpp"

class AFruit :  public IFruit {
protected:
    std::string name;
    unsigned int vitamins;
    bool peeled;

public:
    AFruit();
    ~AFruit(){};
    unsigned int getVitamins() const override;
    std::string getName() const override;
    bool isPeeled() const override;
    void peel() override;
    IFruit* clone() const override;
};

#endif /* !IFRUIT_HPP_ */
