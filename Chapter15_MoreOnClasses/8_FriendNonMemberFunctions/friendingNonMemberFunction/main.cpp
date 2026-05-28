#include <iostream>
#include "Accumulator.h"
// #include "another.h" -- another.h doesn't even have to be included separately: it's already declared in Accumulator,
// and therefore: accessible here. Although might be good practice to include it here again in case
// it won't be "friend" in future? Not sure


int main() {
    Accumulator acc {};
    acc.add(5);

    print(acc);

    return 0;
}