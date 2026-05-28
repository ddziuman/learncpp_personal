#include <vector>
#include <iostream>
#include <string_view>

int main() {
    std::vector even6 {2, 4, 6, 8, 10, 12};

    const std::vector values {1.2, 3.4, 5.6, 7.8};

    const std::vector<std::string_view> views {"Alex", "Brad", "Charles", "Dave"};

    std::vector twelve {12};

    std::vector<int> zeros (12);

    return 0;
}