#include <iostream>
#include <cstdint>

int main() {
    // NOT(2's complement - 1) = NOT(2's complement) + 1; -- this is the same operation of converting 2's complement binary to
    // decimal binary representation of a negative number (!!!)

    // Suppose 'a' and 'b' are integers
    // Task: how casting 'b' to 'a' works if sizeof(a) = n/8, sizeof(b) = m/8

    // 2^15 = 32768
    // 2^16 = 65536
    // 2^31 = 2147483648 ~ 2 billions
    // 2^32 = 4294967296 ~ 4 billions

    // 1) a/b unsigned, n = m, b ∈ [0, 2^n - 1]
    std::uint16_t a1 {5};
    std::uint16_t b1 {20000};
    a1 = b1;
        // b    0100 1110 0010 0000
        // a    0100 1110 0010 0000 = 20000

    // 2) a/b unsigned, n < m, b >= 2^n
    std::uint16_t a2 {};
    std::uint32_t b2 {65600};
    a2 = b2;
        // b    0000 0000 0000 0001 0000 0000 0100 0000
        // (WRAPPING) b % 2^n = 65600 mod 65536 = 64
        // a                        0000 0000 0100 0000 = 64

    // 3) a/b unsigned, n > m
    std::uint32_t a3 {};
    std::uint16_t b3 {65000};
    a3 = b3;
        // b            1111 1101 1110 1000
        // b-promote    0000 0000 0000 0000 1111 1101 1110 1000
        // a            0000 0000 0000 0000 1111 1101 1110 1000 = 65000

    // 4) a unsigned, b signed, n = m,  b < 0
    std::uint16_t a4 {};
    std::int16_t b4 {-35};
    a4 = b4;
        // |b|                  0000 0000 0010 0011
        // b (2's complement)   1111 1111 1101 1101 [NOT(|b|) + 1]
        // a                    1111 1111 1101 1101 [b % 2^n = 2^n - |b| mod 2^n = 65536 - (35 mod 65536) = 65501]

    // 5) a unsigned, b signed, n > m, b < 0
    std::uint32_t a5 {};
    std::int16_t b5 {-32768};
    a5 = b5;
        // |b|                  1000 0000 0000 0000
        // b-promotion          0000 0000 0000 0000 1000 0000 0000 0000
        // b (2's complement)   1111 1111 1111 1111 1000 0000 0000 0000 [NOT(|b|) + 1]
        // a                    1111 1111 1111 1111 1000 0000 0000 0000 [b % 2^n = 2^n - |b| mod 2^n = 4294967296 - (32768 mod 4294967296) = 4294934528]
    
    // 6) a unsigned, b signed, n < m, b < 0
    std::uint16_t a6 {};
    std::int32_t b6 {-81000};
    a6 = b6;
        // |b|                  0000 0000 0000 0001 0011 1100 0110 1000
        // b (2's complement)   1111 1111 1111 1110 1100 0011 1001 1000
        // a                                        1100 0011 1001 1000 [b % 2^n = 2^n - |b| mod 2^n = 65536 - (81000 mod 65536) = 50072]

    // 7) a unsigned, b signed, n = m, b >= 0
    std::uint16_t a7 {};
    std::int16_t b7 {32701};
    a7 = b7;
        // b (2's complement)   0111 1111 1011 1101
        // a                    0111 1111 1011 1101 = 32701
    
    // 8) a unsigned, b signed, n > m, b >= 0
    std::uint32_t a8 {};
    std::int16_t b8 {32100};
    a8 = b8;
        // b (2's complement)   0111 1101 0110 0100
        // b-promotion          0000 0000 0000 0000 0111 1101 0110 0100
        // a                    0000 0000 0000 0000 0111 1101 0110 0100
    
    // 9) a unsigned, b signed, n < m, b >= 2^n
    std::uint16_t a9 {};
    std::int32_t b9 {2147482000};
    a9 = b9;
        // b (2's complement)   0111 1111 1111 1111 1111 1001 1001 0000
        // a                                        1111 1001 1001 0000 [b % 2^n = 2147482000 % 65536 = 63888]
    
    //  10) a signed, b unsigned, n = m, b >= 2^(n-1)
    std::int16_t a10 {};
    std::uint16_t b10 {63200};
    a10 = b10;
        // b                    1111 0110 1110 0000
        // a (2's complement)   1111 0110 1110 0000 [b - 2^n = 63200 - 65536 = -2336] (actually (b % 2^n) - 2^n, but not relevant if n = m)
        // a - 1                1111 0110 1101 1111             
        // |a|                  0000 1001 0010 0000 [NOT(a - 1)] = 2336
    
    //  11) a signed, b unsigned, n = m, b < 2^(n-1)
    std::int16_t a11 {};
    std::uint16_t b11 {31500};
    a11 = b11;
        // b                    0111 1011 0000 1100
        // a (2's complement)   0111 1011 0000 1100 = 31500

    //  12) a signed, b unsigned, n < m, b % 2^n >= 2^(n-1)
    std::int16_t a12 {};
    std::uint32_t b12 {3'110'000'000};
    a12 = b12;
        // b                    1011 1001 0101 1110 1101 0101 1000 0000
        // a (2's comoplement)                      1101 0101 1000 0000 [b % 2^n >= 2^(n-1) <--> 3'110'000'000 % 65536 = 54656 >= 32768 ==> (b % 2^n) - 2^n = 54656 - 65536 = -10880]
        // a - 1                                    1101 0101 0111 1111
        // |a|                                      0010 1010 1000 0000 [NOT(a-1)] = 10880
    
    //  13) a signed, b unsigned, n < m, b % 2^n < 2^(n-1)
    std::int16_t a13 {};
    std::uint32_t b13 {2'713'212'323};
    a13 = b13;
        // b                    1010 0001 1011 1000 0101 0101 1010 0011
        // a (2's complement)                       0101 0101 1010 0011 [b % 2^n < 2^(n-1) <--> 2'713'212'323 % 65536 = 21923 < 32768 ==> b % 2^n = 21923]

    //  14) a signed, b unsigned, n > m
    std::int32_t a14 {};
    std::uint16_t b14 {65530};
    a14 = b14;
        // b                                        1111 1111 1111 1010
        // b-promotion          0000 0000 0000 0000 1111 1111 1111 1010
        // a (2's complement)   0000 0000 0000 0000 1111 1111 1111 1010 = 65530
    
    //  15) a/b signed, n > m, b >= 0
    std::int32_t a15 {};
    std::int16_t b15 {31000};
    a15 = b15;
        // b (2's complement)   0111 1001 0001 1000
        // b-sign-promotion     0000 0000 0000 0000 0111 1001 0001 1000      *sign-promotion is based on last bit 0/1
        // a (2's complement)   0000 0000 0000 0000 0111 1001 0001 1000 = 31000

    //  16) a/b signed, n > m, b < 0
    std::int32_t a16 {};
    std::int16_t b16 {-31000};
    a16 = b16;
        // |b|                  0111 1001 0001 1000
        // b (2's complement)   1000 0110 1110 1000 [NOT(|b|) + 1]
        // b-sign-promotion     1111 1111 1111 1111 1000 0110 1110 1000
        // a (2's complement)   1111 1111 1111 1111 1000 0110 1110 1000 = -31000

    //  17) a/b signed, n < m, b >= 0, b % 2^n < 2^(n-1)
    std::int16_t a17 {};
    std::int32_t b17 {87320};
    a17 = b17;
        // b (2's complement)    0000 0000 0000 0001 0101 0101 0001 1000
        // a (2's complement)                        0101 0101 0001 1000 [b % 2^n < 2^(n-1) <--> 87320 % 65536 = 21784 < 32768 ==> a = (b % 2^n) = 21784]

    //  18) a/b signed, n < m, b >= 0, b % 2^n >= 2^(n-1)
    std::int16_t a18 {};
    std::int32_t b18 {121500};
    a18 = b18;
        // b (2's complement)   0000 0000 0000 0001 1101 1010 1001 1100
        // a (2's complement)                       1101 1010 1001 1100 = [b % 2^n >= 2^(n-1) <--> 121500 % 65536 = 55964 >= 32768 ==> a = (b % 2^n) - 2^n = 55964 - 65536 = -9572]
        // a - 1                                    1101 1010 1001 1011
        // |a|                                      0010 0101 0110 0100 [NOT(a-1)] = 9572

    //  19) a/b signed, n < m, b < 0, b % 2^n < 2^(n-1)
    std::int16_t a19 {};
    std::int32_t b19 {-3'267'816};
    a19 = b19;
        // |b|                  0000 0000 0011 0001 1101 1100 1110 1000
        // b (2's complement)   1111 1111 1100 1110 0010 0011 0001 1000 [NOT(|b|) + 1]                                                                   
        // a (2's complement)                       0010 0011 0001 1000 [b % 2^n = 2^n - (|b| % 2^n) < 2^(n-1) <--> 65536 - (3'267'816 % 65536) = 65536 - 56552 = 8984 < 32768 ==> a = (b % 2^n) = 8984]

    //  20) a/b signed, n < m, b < 0, b % 2^n >= 2^(n-1)
    std::int16_t a20 {};
    std::int32_t b20 {-89320};
    a20 = b20;
        // |b|                  0000 0000 0000 0001 0101 1100 1110 1000
        // b (2's complemet)    1111 1111 1111 1110 1010 0011 0001 1000 [NOT(|b|) + 1]
        // a (2's complement)                       1010 0011 0001 1000 [b % 2^n = 2^n - (|b| % 2^n) >= 2^(n-1) <--> 65536 - 23784 = 41752 >= 32768 ==> a = (b % 2^n) - 2^n = 41752 - 65536 = -23784]


    return 0;
}