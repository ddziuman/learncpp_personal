// Procedural programming treats data as "objects" with ONLY properties, and program logic
// as "procedures" which perform some behaviour/operation on these objects.

// Objects in C++ are represented as C++-objects [typed, sometimes named parts of memory].
// Procedures in C++ are represented as functions, expressions, statements.

// The key distinction is that OBJECTS and PROCEDURES are not directly related, not part of one another,
// just "procedures use objects as something to operate on".

#include <iostream>
#include <string_view>

enum AnimalType
{
    cat,
    dog,
    chicken,
};

constexpr std::string_view animalName(AnimalType type) // a procedure, that'd need to be updated if AnimalType updates
{
    switch (type) // a data object, no actual connection to behaviour
    {
    case cat: return "cat";
    case dog: return "dog";
    case chicken: return "chicken";
    default:  return "";
    }
}

constexpr int numLegs(AnimalType type) // a procedure, that'd need to be updated if AnimalType updates
{
    switch (type) // a data object, no actual connection to behaviour
    {
    case cat: return 4;
    case dog: return 4;
    case chicken: return 2;
    default:  return 0;
    }
}


int main() // a main procedure
{
    constexpr AnimalType animal{ cat }; // a data object, no actual connection to behaviour
    std::cout << "A " << animalName(animal) << " has " << numLegs(animal) << " legs\n";

    return 0;
}