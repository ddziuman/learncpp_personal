#include <iostream>

// Despite having the same declarations as in 'internalLinkage.cpp', these are different objects and these are external:
// [they could also be internal if needed, they are purposely made external here to make a point they are still different objects]

double pi {3.14}; // external global double variables:
double pi2 {3.14};
double pi3 {3.14};
                  // external (global) function:
void thisFileOnlyFunction() {
    std::cout << "Hello 'internalLinkage.cpp' file\n";
}

// (case #internalLinkage.cpp + a.cpp) No compilation error because ODR is not violated
// (case #externalLinkage.cpp + a.cpp) ODR#2 is violated (scope intersections of same-identifier object definitions across 2 files)