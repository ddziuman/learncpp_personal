#include <iostream>
#include <cstdint>
#include <string>

std::uint8_t subtractBinaryAtPosition(int decimal, std::uint8_t mask) {
    if (decimal >= mask) {
        std::cout << "1";
        return decimal - mask;
    } 
    std::cout << "0";
    return decimal;
}

// Restrictions: no std::bitset and no bitwise operators
void print8bitInBinary(int num) {
    num = subtractBinaryAtPosition(num, 128);
    num = subtractBinaryAtPosition(num, 64);
    num = subtractBinaryAtPosition(num, 32);
    num = subtractBinaryAtPosition(num, 16);
    std::cout << ' ';
    num = subtractBinaryAtPosition(num, 8);
    num = subtractBinaryAtPosition(num, 4);
    num = subtractBinaryAtPosition(num, 2);
    num = subtractBinaryAtPosition(num, 1);
    std::cout << '\n';
}


int main() {
    std::cout << "Input a number between 0 and 255 (8-bit unsigned integer): ";
    int inputNum {};
    std::cin >> inputNum;

    print8bitInBinary(inputNum);

    return 0;
}