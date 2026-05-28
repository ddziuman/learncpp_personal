#include <iostream>
#include <array>
#include <string_view>

struct Item {
    std::string_view name {};
    int gold {};
};

template <auto N>
void printItemsInfo(const std::array<Item, N>& arr) {
    for (const Item& item: arr) {
        std::cout << "A " << item.name << " costs " << item.gold << " gold.\n";
    }
}

int main() {
    std::array items { // CTAD + brace elision, but duplicating name 'Item'
        Item{"sword", 5},
        Item{"dagger", 3},
        Item{"club", 2},
        Item{"spear", 7}
    };

    std::array<Item, 4> items2 {{ // No CTAD, no brace elision, but less verbose
        {"sword", 5},
        {"dagger", 3},
        {"club", 2},
        {"spear", 7}
    }};

    printItemsInfo(items);

    return 0;
}