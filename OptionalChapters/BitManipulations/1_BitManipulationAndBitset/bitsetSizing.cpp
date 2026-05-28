#include <iostream>
#include <bitset>

int main() {
    // 'std::bitset' actual size in memory is <bytes needed for bits count>, rounded UP to the smallest multiply of 4 or 8 
    // So it is primarily NOT BUILT FOR EFFICIENCY, but CONVENIENCE

    std::cout << sizeof(size_t) << '\n'; // 8 bytes on 64-bit machine, 4 bytes in 32-bit machine

    // From 1 to 32 bits ==> 4 bytes
    std::bitset<1> bitOne {0b1};
    std::cout << sizeof(bitOne) << '\n';
    
    std::bitset<32> bits4 {0b0111'1111};
    std::cout << sizeof(bits4) << '\n';

    // From 33 to 64 bits ==> 8 bytes
    std::bitset<64> bits8 {};
    std::cout << sizeof(bits8) << '\n';

    // From 65 bits to 96 bits ==> 12 bytes
    std::bitset<65> bits12 {};
    std::cout << sizeof(bits12) << '\n';

    // (on this system -- it's the samllest multiply by 4, despite that sizeof(size_t) is 8)
    return 0;
}