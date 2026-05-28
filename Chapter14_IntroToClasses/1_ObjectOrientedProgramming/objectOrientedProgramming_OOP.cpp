// Object-oriented programming treats data and program logic as connected,
// whole parts of the same "object" that define this object.
// Data (as C++ objects) and behaviours (as functions) are self-contained in a modular manner, within these objects.

// OOP provides more reusable, extendable, modularized code; and much more intuitive way to interpret things, by projecting
// them to how reality works (objects have properties, objects have behaviours, everything can be abstracted as an object)


// <this is not absolute example of OOP code, just an example to demonstrate how OOP might look in practice! :>
#include <iostream>
#include <string_view>

struct Cat
{
    std::string_view name{ "cat" };
    int numLegs{ 4 };
};

struct Dog
{
    std::string_view name{ "dog" };
    int numLegs{ 4 };
};

struct Chicken
{
    std::string_view name{ "chicken" };
    int numLegs{ 2 };
};

int main()
{
    constexpr Cat animal; // object, containing both data and its behaviour 
                          // (in this particular case: data self-contains such behaviour as 'getAnimalLegs' or 'getAnimalName')
                          
    std::cout << "a " << animal.name << " has " << animal.numLegs << " legs\n";

    return 0;
}