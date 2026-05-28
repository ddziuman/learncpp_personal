#include <iostream>

double accumulate(double addNumber) {
    static double acum {0}; 
    acum += addNumber;
    return acum; 
}

int main()
{
    std::cout << accumulate(4) << '\n'; // prints 4
    std::cout << accumulate(3) << '\n'; // prints 7
    std::cout << accumulate(2) << '\n'; // prints 9
    std::cout << accumulate(1) << '\n'; // prints 10

    return 0;
}

// 'static' is used as a primitive way to handle function's state, shared between function calls.
// There are 2 shortcomings that become obvious and 'unsolvable' with using just plain 'static':
// 1. There is no conventional way to reset the accumulation without restarting the program.
// 2. There is no conventional way to have multiple accumulators running.

// Instead, to solve such a task, a more general-approach way is to use functors (future topic!)