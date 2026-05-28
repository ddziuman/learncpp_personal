#include <iostream>

int main() { // overhead for funtion calls was removed:
    std::cout << ((5 < 6) ? 5 : 6) << '\n';
    std::cout << ((3 < 2) ? 3 : 2) << '\n';

    return 0;
}