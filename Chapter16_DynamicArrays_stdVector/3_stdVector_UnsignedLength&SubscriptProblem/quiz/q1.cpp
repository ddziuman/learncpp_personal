#include <vector>
#include <iostream>

int main() {
    std::vector chars {'h', 'e', 'l', 'l', 'o'};
    std::cout << "The array has " << chars.size() << " elements.\n";
    std::cout << chars[1] << chars.at(1) << '\n';

    return 0;
}