#include "Items.h"
#include <iostream>
#include <vector>
#include <cassert>
#include <numeric>

namespace Items {
    void printNumberOfItems(const std::vector<int>& itemsCount) {
        assert(Type::itemType_count == itemsCount.size());

        for (std::size_t i {0}; i < Type::itemType_count; i++) {
            printItemOfType(itemsCount, static_cast<Type>(i));
        }

        std::cout << "You have " << std::accumulate(itemsCount.begin(), itemsCount.end(), 0) << " total items\n";
    }

    void printItemOfType(const std::vector<int>& itemsCount, Type itemType) {
        assert(Type::itemType_count == itemsCount.size());

        std::cout << "You have " << itemsCount[itemType] << " ";
        if (itemsCount[itemType] > 1) {
            std::cout << getItemTypePlural(itemType);
        } else {
            std::cout << getItemTypeSingular(itemType);
        }
        std::cout << '\n';
    }

    std::string_view getItemTypeSingular(Type itemType) {
        switch (itemType) {
        case Type::healthPotion: return "health potion";
        case Type::torch: return "torch";
        case Type::arrow: return "arrow";
        default: return "???";
        }
    }

    std::string_view getItemTypePlural(Type itemType) {
        switch (itemType) {
        case Type::healthPotion: return "health potions";
        case Type::torch: return "torches";
        case Type::arrow: return "arrows";
        default: return "???";
        }
    }
}