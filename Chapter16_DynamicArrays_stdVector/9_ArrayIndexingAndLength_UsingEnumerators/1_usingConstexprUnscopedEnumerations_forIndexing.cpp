#include <vector>

namespace Students
{
    enum Names // enumerators from unscoped enumerations are considered 'constexpr' by default
    {
        testNegative = -1,
        kenny, // 0
        kyle, // 1
        stan, // 2
        butters, // 3
        cartman, // 4
        max_students // 5
    };
}

int main()
{
    std::vector testScores { 78, 94, 66, 77, 14 };

    testScores[Students::stan] = 76; // 'constexpr' + equal by value -- NO WARNINGS, 
                                     // even with -pedantic-errors and -Wsign-conversion, 
                                     // no matter what underlying type
    
    testScores[Students::testNegative]; // 'constexpr' + not equal by value (sign conversion) -- WARNING,
                                        // even without -pedantic-errors and -Wsign-conversion

    return 0;
}