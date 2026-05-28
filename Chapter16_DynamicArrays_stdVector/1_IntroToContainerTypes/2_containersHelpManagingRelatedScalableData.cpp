#include <iostream>
#include <string>

int main()
{
    // 1) Each individual element of container DOESN"T REQUIRE A NAME. [this is what DEFINES containers]
    // 2) There (potentially) is no limit on how much elements there are, but containers do have length/capacity
    // defined at the given moment of time
    // 3) The elements are unnamed, but related to each other by some rules
    // 4) Each container provides some way to access its members [depends on container type]

    std::string name{ "Alex" }; // strings are a container for characters
    std::cout << name; // output string as a sequence of characters (standard operator<< overload for std::string)

    return 0;
}