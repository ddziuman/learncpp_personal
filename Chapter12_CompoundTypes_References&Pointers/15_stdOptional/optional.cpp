#include <iostream>
#include <optional>

int main() {
    int a {5};

    // Initialization:
    std::optional<int> o1 {}; // 'o1' doesn't have an int value [but still reserves for it]
    std::optional<int> o2 {5};
    std::optional<int> o3 {std::nullopt};
    std::optional<int> o4 {a};

    // Testing and accessing the value:
    if (o1) {
        std::cout << "o1 has value " << *o1 << '\n';
    }
    if (o2.has_value()) {
        std::cout << "o2 has value " << o2.value() << '\n';
    }
    std::cout << "o3 has value (or) " << o3.value_or(-1) << '\n';

    



    return 0;
}