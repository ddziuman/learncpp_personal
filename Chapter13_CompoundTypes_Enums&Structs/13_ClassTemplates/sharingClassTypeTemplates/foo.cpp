#include "pair.h" // using Pair class (type) template in some other source file
#include <iostream>

void foo() {
    Pair<int, double> pairFromFoo {2, 1.5};
    std::cout << "Pair from foo: {" << pairFromFoo.first << ", " << pairFromFoo.second << "}\n";
}