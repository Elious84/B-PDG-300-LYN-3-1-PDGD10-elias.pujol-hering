/*
** EPITECH PROJECT, 2025
** B-PDG-300-LYN-3-1-PDGD10-elias.pujol-hering
** File description:
** IFruit
*/

#ifndef IFRUIT_HPP_
#define IFRUIT_HPP_

#include <iostream>
#include <string>
class IFruit {
public:
    virtual ~IFruit() = default;
    virtual unsigned int getVitamins() const = 0;
    virtual std::string getName() const = 0;
    virtual bool isPeeled() const = 0;
    virtual void peel() = 0;
    virtual IFruit* clone() const = 0;
};

std::ostream& operator<<(std::ostream&, const IFruit&);

#endif /* !IFRUIT_HPP_ */
