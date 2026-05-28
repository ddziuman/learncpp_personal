#include <iostream>
#include <typeinfo>

int main() {
    // MODERN WAY:
    using Distance = double;

    Distance towerHeight {23.123};

    std::cout << towerHeight << '\n';
    std::cout << typeid(towerHeight).name() << '\n';

    using SomeFcnType = int(*)(double, char); // more concise 

    using AliasOfAlias = SomeFcnType;


    // LEGACY, backwards-compatibility WAY:
    typedef double Distance2;                   // origin type goes BEFORE alias, for some reason
    typedef int (*SomeFcnType)(double, char);   // more confusing

    return 0;
}