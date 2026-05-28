#ifndef ITEMS_H
#define ITEMS_H
#include <vector>
#include <string_view>

namespace Items {
    enum Type {
        healthPotion,
        torch,
        arrow,
        // insert new types here
        itemType_count
    };

    void printNumberOfItems(const std::vector<int>& itemsCount);
    void printItemOfType(const std::vector<int>& itemsCount, Type itemType);
    std::string_view getItemTypeSingular(Type itemType);
    std::string_view getItemTypePlural(Type itemType);
}

#endif