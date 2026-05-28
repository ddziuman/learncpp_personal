#include <iostream>
int main()
{
    enum class Color // "enum class" defines this as a scoped enumeration rather than an unscoped enumeration
    {
        red, // red is considered part of Color's scope region
        blue,
    };

    enum class Fruit
    {
        banana, // banana is considered part of Fruit's scope region
        apple,
    };

    Color color { Color::red }; // note: red enumerator is not directly accessible, we have to use Color::red
    Fruit fruit { Fruit::banana };
    

    std::cout << color << '\n'; // compile error: the compiler won't convert 'color' to int

    if (color == fruit) // compile error: the compiler doesn't know how to compare different types Color and Fruit
        std::cout << "color and fruit are equal\n";
    else
        std::cout << "color and fruit are not equal\n";

    Color fromInt {1}; // [C++17] still allows using integral types for scoped enums initialization, even without UNDERLYING TYPE
                       // for unscoped enums, for this to compile it would also require explicit UNDERLYING TYPE 

    return 0;
}
// 1) Scoped enumerators are part of enumeration specific scope region, not polluting outside (here: global) scope region
//  Scoped enumerations do not need to be put in separate scope region (namespace) like unscoped enums do.

// 2) Scoped enumerators are NOT going to be implicitly converted to integrals, whenever it is needed
// * 'enum class' doesn't mean scoped enum is class type, 
// 'class' is just a keyword, which in context of enum type definition means "define scoped enumeration".

//  Favor scoped enumerations over unscoped enumerations unless there’s a compelling reason to do otherwise.
//  (often casting to integrals, pollution doesn't matter, no need for extra namespacing, etc.)