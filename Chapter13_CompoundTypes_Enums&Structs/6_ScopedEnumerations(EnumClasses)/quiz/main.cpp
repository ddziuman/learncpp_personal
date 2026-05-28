#include <iostream>
#include <string_view>

enum class Animal {
    pig,
    chicken,
    goat,
    cat,
    dog,
    duck,
};

// [c++20 function because of 'using enum']
constexpr std::string_view getAnimalName(const Animal& animal) {
    using enum Animal;

    switch (animal) {
    case pig: return "pig";
    case chicken: return "chicken";
    case goat: return "goat";
    case cat: return "cat";
    case dog: return "dog";
    case duck: return "duck";
    default: return "unknown animal";
    }
}

std::ostream& operator<<(std::ostream& out, const Animal& animal) {
    return out << getAnimalName(animal);
}


void printNumberOfLegs(const Animal& animal) {
    using enum Animal;

    switch (animal) {
    case pig: 
    case goat:
    case cat:
    case dog:
        std::cout << animal << "has 4 legs.\n";
        break;
    case chicken:
    case duck:
        std::cout << animal << "has 2 legs.\n";
        break;
    default:
        std::cout << animal << "has unknown amount of legs.\n";
        break;
    }
}

int main()
{   
    printNumberOfLegs(Animal::cat);
    printNumberOfLegs(Animal::chicken);

    return 0;
}
