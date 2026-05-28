#include <iostream>
#include <string_view>

enum Color
{
    black,
    red,
    blue,
};

constexpr std::string_view getColorName(Color color)
{
    switch (color) // 'switch' is ideal for this kind of task, it supports 'switching' through enumerator values
    {
    case black: return "black"; // usually 'std::string_view' is used as return type when returning C-style string literals
    case red:   return "red";   // because they will persist until the end of the program and not get destroyed, always viewable
    case blue:  return "blue";
    default:    return "???";
    }
}

int main()
{
    constexpr Color shirt{ blue };

    std::cout << "Your shirt is " << getColorName(shirt) << '\n';

    return 0;
}