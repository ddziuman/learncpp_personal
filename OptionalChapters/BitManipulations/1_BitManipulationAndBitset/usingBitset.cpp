#include <iostream>
#include <bitset>

int main() {
    // Positions:       76543210
    // Values:          00000101      
    std::bitset<8> bits {0b0000'0101};

    // checking whether a bit flag is set by position
    bool fifthSet {bits.test(5)};
    std::cout << "Is 5th bit set? (initial): " << fifthSet << '\n';

    // flipping a bit flag (0 -> 1, 1 -> 0)
    bits.flip(5);
    fifthSet = bits.test(5);
    std::cout << "Is 5th bit set? (flipped): " << fifthSet << '\n';

    // set a bit flag (0 -> 1, 1 -> 1)
    bits.set(5);
    fifthSet = bits.test(5);
    std::cout << "Is 5th bit set? (set): " << fifthSet << '\n';

    // unset a bit flag (0 -> 0, 1 -> 0)
    bits.reset(5);
    fifthSet = bits.test(5);
    std::cout << "Is 5th bit set? (reset): " << fifthSet << '\n';

    // number of bits in bitset upon initialization (NOT actual number of bits in memory!!!)
    std::cout << "How many bits in bitset: " << bits.size() << '\n';

    // number of set bits
    std::cout << "How many bits are set: " << bits.count() << '\n';

    // whether all of bits are set?
    std::cout << "All of bits are set? " << bits.all() << '\n';

    // whether any of bits is set?
    std::cout << "At least one of bits is set? " << bits.any() << '\n';

    // whether none of bits are set?
    std::cout << "None of bits are set? " << bits.none() << '\n';

    // The drawbacks of 'std::bitset' are that:
    // -- they are very 'limited' in terms of functionality,
    // -- each bit has to be treated individually
    // -- not memory-efficient choice, because actual size in memory is smallest multiply of 4/8 bytes.

    return 0;
}