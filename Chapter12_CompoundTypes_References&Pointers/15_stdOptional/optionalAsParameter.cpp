#include <iostream>
#include <optional>

void printIDNumber(std::optional<const int> id = std::nullopt)
{
    if (id)
        std::cout << "Your ID number is " << *id << ".\n";
    else
        std::cout << "Your ID number is not known.\n";
}

int main()
{
    printIDNumber(); // we don't know the user's ID yet

    int userid { 34 };
    printIDNumber(userid); // we know the user's ID now

    double doubleId {35.12};
    printIDNumber(62); // we can also pass an rvalue [pointers wouldn't allow this]

    printIDNumber(doubleId); // we can also pass convertible values [pointers wouldn't allow this]

    // Better suited for cheap-to-copy types, such ah as fundamentals, views, spans
    
    return 0;
}