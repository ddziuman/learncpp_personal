#include <iostream>

int main() {
    for (int i {1}; i < 10; i++) {
        if (!(i % 2))
            continue;
        std::cout << i << '\n'; // print only odd 'i'
    }

    return 0;
}