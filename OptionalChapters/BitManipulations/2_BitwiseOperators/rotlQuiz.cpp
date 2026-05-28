#include <iostream>
#include <bitset>

// Rotate left is similar to shift left, but instead of adding trailing 0's, we "rotate" leading bits to the left
// The constraints are: 1) rotation is done only by 1   2) 'test' and 'set' are allowed to use
std::bitset<4> rotateLeftByOne(std::bitset<4> bits) {
    const bool lastBitSet {bits.test(3)};

    bits <<= 1;

    if (lastBitSet)
        bits.set(0);
    
    return bits;
}

// The constraints are: 1) rotation is done only by 1   2) 'test' and 'set' are are NOT ALLOWED
std::bitset<4> rotateLeftByOne2(std::bitset<4> bits) {
    const bool lastBitSet {(bits >> 3) == 1};
    bits <<= 1;
    if (lastBitSet)
        bits = bits.to_ulong() + 1;
    
    return bits;
}

// The constraints are: 1) 'universal' rotation algorithm   2) use ONLY BITWISE OPERATORS
std::bitset<4> rotateLeftByOne3(std::bitset<4> bits) {
    return (bits << 1) | (bits >> 3); // (<< is shift, >> is leftmost bit, '|' is joining them together with OR)

    // THE WISDOM OF THIS SOLUTION:
    // right shift >> and bitwise OR is combination that allows 'joining' 1's
    // right shift >> and bitwise AND is combination that allows 'joining' 0's
    // ...without actual arithmetic operations
}


int main() {
    std::bitset<4> bits1{ 0b0001 };
    std::cout << rotateLeftByOne(bits1) << '\n';
    std::cout << rotateLeftByOne2(bits1) << '\n';
    std::cout << rotateLeftByOne3(bits1) << '\n';

	std::bitset<4> bits2{ 0b1001 };
	std::cout << rotateLeftByOne(bits2) << '\n';
    std::cout << rotateLeftByOne2(bits2) << '\n';
    std::cout << rotateLeftByOne3(bits2) << '\n';

    return 0;
}