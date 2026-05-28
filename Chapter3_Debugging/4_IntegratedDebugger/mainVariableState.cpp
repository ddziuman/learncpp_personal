#include <iostream>
#define DEBUG

int main() {
    #ifdef DEBUG
    std::cout << std::unitbuf;
    #endif

    int x {1};
    std::cout << x << ' ';

    x += 2;
    std::cout << x << ' ';

    x += 3;
    std::cout << x << ' ';


    return 0;
}