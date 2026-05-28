#include <iostream>

enum Color
{
    black, // assigned 0
    red, // assigned 1
    blue, // assigned 2
    green, // assigned 3
    white, // assigned 4
    cyan, // assigned 5
    yellow, // assigned 6
    magenta, // assigned 7
};

int main()
{
    Color shirt {blue};

    std::cout << "Your shirt is " << shirt << '\n'; // operator<< doesn't know how to work with 'Color' type

    if (shirt == 4) {
        std::cout << "Shirt is white\n";
    }

    // 1) Compiler tries to find 'exact matches' for functions and 'exact operand overloads' for operators
    // 2) If no were found -- try converting to associated integral values

    return 0;
}