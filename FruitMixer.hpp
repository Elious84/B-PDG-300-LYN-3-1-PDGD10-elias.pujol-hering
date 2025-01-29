/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** FruitMixer
*/

#ifndef FRUITMIXER_HPP_
#define FRUITMIXER_HPP_

#include "IFruit.hpp"
#include "IFruitMixer.hpp"

class SteelBlade: public IFruitMixer::IBlade{
    public:
        SteelBlade();
        ~SteelBlade();

        unsigned int operator()(const IFruit& fruit) const override{
            return fruit.getVitamins();
        };
};


class FruitMixer : public IFruitMixer {
    public:
        FruitMixer();
        ~FruitMixer();
        unsigned int mixFruits(FruitBox&) const override;
        void setBlade(IBlade*) override;
    protected:
        IBlade *_blade;
    private:
};



#endif /* !FRUITMIXER_HPP_ */
