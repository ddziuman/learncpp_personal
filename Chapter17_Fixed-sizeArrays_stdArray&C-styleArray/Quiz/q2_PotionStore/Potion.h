#ifndef POTION_H
#define POTION_H
#include <array>
#include <string_view>

namespace Potion {
    enum Type {
        healing,
        mana,
        speed,
        invisibility,
        // add new potions here
        max_potions
    };
    constexpr inline std::array types {healing, mana, speed, invisibility};
    static_assert(std::size(types) == max_potions);

    constexpr inline std::array costs {20, 30, 12, 50};
    static_assert(std::size(costs) == max_potions);

    using namespace std::string_view_literals;
    constexpr inline std::array names {"healing"sv, "mana"sv, "speed"sv, "invisibility"sv};
    static_assert(std::size(names) == max_potions);

    
}

#endif