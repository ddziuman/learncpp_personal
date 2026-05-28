#include "foo.h"
#include "pair.h" // using Pair class (type) template in 'main' source file
#include <iostream>

int main() {
    Pair<double, double> pairFromMain {2.5, 3.5};
    std::cout << "Pair from main: {" << pairFromMain.first << ", " << pairFromMain.second << "}\n";

    foo();

    return 0;
}