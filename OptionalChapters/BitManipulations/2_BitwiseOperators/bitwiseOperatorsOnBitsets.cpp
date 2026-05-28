#include <iostream>
#include <bitset>

int main() {
    std::bitset<8> bits1 {0b1100'0011};
    std::bitset<8> bits2 {0b1000'1100};

    //  1100'0011 AND (&)
    //  1000'1100
    // =1000'0000
    std::cout << (bits1 & bits2) << '\n';

    //  1100'0011 OR (|)
    //  1000'1100
    // =1100'1111
    std::cout << (bits1 | bits2) << '\n';

    //  1100'0011 XOR (^) -- XOR operation exists as a separate operator only for bits!
    //  1000'1100
    // =0100'1111
    std::cout << (bits1 ^ bits2) << '\n';

    //  1100'0011 NOT (~)
    //  0011'1100
    std::cout << ~bits1 << '\n';


    return 0;
}