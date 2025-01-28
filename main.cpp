#include "Almond.hpp"
    #include "BloodOrange.hpp"
    #include "Coconut.hpp"
    #include "Grapefruit.hpp"
    #include "Lemon.hpp"
    #include "Orange.hpp"
    #include "Raspberry.hpp"
    #include "Strawberry.hpp"
    #include "FruitUtils.hpp"

int main ( void )
{
    FruitUtils tool;
    FruitBox unsorted (8);
    FruitBox lemon(8);
    FruitBox citrus(8);
    FruitBox berry(8);
    const FruitBox & cref1 = unsorted;
    const FruitBox & cref2 = lemon;
    const FruitBox & cref3 = citrus;
    const FruitBox & cref4 = berry;

    unsorted.pushFruit(new Strawberry);
    unsorted.pushFruit(new Raspberry);
    unsorted.pushFruit(new Orange);
    unsorted.pushFruit(new Lemon);
    unsorted.pushFruit(new Grapefruit);
    unsorted.pushFruit(new Coconut);
    unsorted.pushFruit(new BloodOrange);
    unsorted.pushFruit(new Almond);

    std :: cout << cref1 << std :: endl ;
    std :: cout << cref2 << std :: endl ;
    std :: cout << cref3 << std :: endl ;
    std :: cout << cref4 << std :: endl ;

    tool.sort(unsorted, lemon, citrus, berry);

    std :: cout << cref1 << std :: endl ;
    std :: cout << cref2 << std :: endl ;
    std :: cout << cref3 << std :: endl ;
    std :: cout << cref4 << std :: endl ;
}