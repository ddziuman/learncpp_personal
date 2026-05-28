#include <iostream>
#include <array>
#include <string>
#include <string_view>

namespace Animal {
    enum Type {
        chicken,
        dog,
        cat,
        elephant,
        duck,
        snake,
        max_animals
    };
    constexpr std::array types {chicken, dog, cat, elephant, duck, snake};
    static_assert(std::size(types) == max_animals);

    struct Data {
        std::string_view name {};
        int legs {};
        std::string_view sound {};
    };

    constexpr std::array<Data,max_animals> animalsData {{
        {"chicken", 2, "Ky-ka-ri-ku"},
        {"dog", 4, "Woof-woof"},
        {"cat", 4, "Meow"},
        {"elephant", 4, "Wooooo"},
        {"duck", 2, "Kryak"},
        {"snake", 0, "Shhhhhhh"}
    }};
    static_assert(std::size(animalsData) == max_animals);
}

void printAnimal(Animal::Type animal) {
    if (animal == Animal::max_animals) {
        std::cout << "That animal couldn't be found.\n";
        return;
    }
    std::cout << "A " << Animal::animalsData[animal].name
                        << " has " << Animal::animalsData[animal].legs 
                        << " legs and says " << Animal::animalsData[animal].sound << ".\n";
}

void printAnimalsExcept(Animal::Type except) {
    for (auto a: Animal::types) {
        if (a == except) continue;
        printAnimal(a);
    }
}

std::istream& operator>>(std::istream& in, Animal::Type& animal) {
    std::string input {};
    std::getline(in >> std::ws, input);

    for (std::size_t i {0}; i < Animal::max_animals; i++) {
        if (input == Animal::animalsData[i].name) {
            animal = Animal::types[i];
            return in;
        }
    }
    animal = Animal::max_animals;
    in.setstate(std::ios_base::failbit);
    return in;
}

int main() {
    std::cout << "Enter an animal: ";
    Animal::Type animal {};
    std::cin >> animal;
    if (!std::cin) std::cin.clear();
    printAnimal(animal);

    std::cout << "\nHere is the data for the rest of the animals:\n";
    printAnimalsExcept(animal);

    return 0;
}