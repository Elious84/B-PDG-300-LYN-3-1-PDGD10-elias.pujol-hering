/*
** EPITECH PROJECT, 2024
** B-PDG-300-LYN-3-1-PDGD10-mathieu.rea
** File description:
** main.cpp
*/

#include "Almond.hpp"
#include "BloodOrange.hpp"
#include "Coconut.hpp"
#include "FruitUtils.hpp"
#include "Lemon.hpp"
#include "Orange.hpp"
#include "Raspberry.hpp"
#include "Strawberry.hpp"

#include "Almond.hpp"
#include "BloodOrange.hpp"
#include "Coconut.hpp"
#include "FruitUtils.hpp"
#include "Lemon.hpp"
#include "Orange.hpp"
#include "Raspberry.hpp"
#include "FruitMixer.hpp"
#include "Strawberry.hpp"
#include "Hack.hpp"


//int main(void)
//{
//    FruitBox box(5);
//    FruitMixer yourMixer;
//    IFruitMixer& mixer(yourMixer);
//    SteelBlade blade;
//    IFruit* fruit;
//
//    fruit = new Orange;
//    fruit->peel();
//    box.pushFruit(fruit);
//    box.pushFruit(new Lemon);
//    box.pushFruit(new Strawberry);
//    box.pushFruit(new Almond);
//    std::cout << box << std::endl;
//
//    unsigned int vitamins = mixer.mixFruits(box);
//
//    std::cout << "result: " << vitamins << std::endl;
//    std::cout << box << std::endl;
//
//    mixer.setBlade(&blade);
//    vitamins = mixer.mixFruits(box);
//    std::cout << "result: " << vitamins << std::endl;
//    std::cout << box << std::endl;
//
//    return 0;
//}

int main ( void )
{
    IFruit * fruit = new Strawberry ;
    Hack * hack = reinterpret_cast < Hack * >( fruit ) ;
    std :: cout << * fruit << std :: endl ;
    hack -> hack (1138) ;
    std :: cout << * fruit << std :: endl ;
    delete fruit ;
    return 0;
}