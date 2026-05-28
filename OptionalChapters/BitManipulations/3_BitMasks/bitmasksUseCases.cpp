#include <iostream>
#include <cstdint>
#include <bitset>

void someComplexFunction(std::bitset<8> options) {

}

int main() {

    // #1 A lot of boolean flags within (almost) identical objects.
    // Problem: why storing each boolean (8 bits) for each object, if
    // we could store 'static' outside bit masks matching these boolean flags, and
    // within a single object keep, for example, a single 32-bit bit sequence (uint or std::bitset), and
    // whenever we need an access/operation with this sequence, just use the masks


    // #2 Functions with a lot of boolean parameters
    // Problem: why would we define 100500 boolean params,if we could
    // pass them in a form of mask of bit flags?

    std::bitset<8> optionsA {0b1111'0011};
    std::bitset<8> optionsB {0b0101'1010};
    std::bitset<8> optionsC {0b0000'0001};

    // Options here are ready 'compound' masks, not primitive 1-bit masks
    someComplexFunction(optionsA);
    someComplexFunction(optionsB);

    // 'Compound' masks can also be compound, etc.:
    someComplexFunction(optionsA | optionsC);

    return 0;
}