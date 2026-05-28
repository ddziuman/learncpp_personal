#include <iostream>

int main() {
    // Main function body block A has inner block B which has inner block C which has inner block D which has inner block E.
    // A -- outer block
    // B,C,D,E -- inner (or nested) blocks
    // E -- inner-most block
    std::cout << 'a';
    {
        std::cout << 'b';
        {
            std::cout << 'c';
            {
                std::cout << 'd';
                {
                    std::cout << 'e';
                }
            }
        }
    }
}