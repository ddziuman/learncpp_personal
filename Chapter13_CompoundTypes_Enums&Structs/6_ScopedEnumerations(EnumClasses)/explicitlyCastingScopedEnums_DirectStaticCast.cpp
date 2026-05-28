#include <iostream>
#include <utility> // for std::to_underlying() [C++23]

int main()
{
    enum class Color
    {
        red,
        blue,
    };

    enum class Pet
    {
        cat, // assigned 0
        dog, // assigned 1
        pig, // assigned 2
        whale, // assigned 3
    };

    Color color { Color::blue };

    std::cout << color << '\n'; // won't work, because there's no implicit conversion to int
    std::cout << static_cast<int>(color) << '\n';   // explicit conversion to int, will print 1
    std::cout << std::to_underlying(color) << '\n'; // [C++23] convert to underlying type, will print 1 (C++23)

    std::cout << "Enter a pet (0=cat, 1=dog, 2=pig, 3=whale): ";

    int input{};
    std::cin >> input; // input an integer

    Pet pet{ static_cast<Pet>(input) }; // static_cast integer to a Pet [although C++17 allows implicit conversion for initialization]


    return 0;
}