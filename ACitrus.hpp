/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** IFruit
*/

#ifndef ACITRUS_HPP_
#define ACITRUS_HPP_

#include "AFruit.hpp"
#include <iostream>


class ACitrus : public virtual AFruit {
    public:
        ACitrus(const std::string&, unsigned int);
        ~ACitrus();
};

#endif /* !IFRUIT_HPP_ */
