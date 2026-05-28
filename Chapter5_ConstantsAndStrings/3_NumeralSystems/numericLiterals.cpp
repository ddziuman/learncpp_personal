#include <iostream>

int main() {
    int bin {0b100}; // 4, binary int literal (since C++14),    '0b' prefix
    int dec {100};   // 100, default decimal int literal,       no prefix
    int oct {0100};  // 64, octal int literal,                  '0' prefix
    int hex {0x100}; // 256, hexadecimal int literal,           '0x' prefix

    int longBin {0b1001'0011'0001'1111'1010}; // using digit separator '
    
    return 0;
}