#include <iostream>

int main()
{
    unsigned int count {10}; // note: unsigned

    // count from 10 down to 0
    while (count >= 0) {
        if (count == 0) {
            std::cout << "blastoff!";
        }
        else {
            std::cout << count << ' ';
        }
        --count; // won't become -1, it will become 4294967295! (or any other max-unsigned value for the system) [bottom overflow]
    }

    std::cout << '\n';

    return 0;
}