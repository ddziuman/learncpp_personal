#include "MonsterGenerator.h"
#include "Monster.h"
#include "Random.h"
#include <string_view>

namespace MonsterGenerator {
    Monster generate() {
        return Monster {
            static_cast<Monster::Type>(Random::get(0, Monster::maxMonsterTypes - 1)), 
            getName(Random::get(0, 5)),
            getRoar(Random::get(0, 5)), 
            Random::get(1, 100)
        };
    }

    constexpr std::string_view getName(int selector) { // 0-5 unique names
        switch (selector) {
        case 0: return "Grawk";
        case 1: return "Bulover";
        case 2: return "Drac";
        case 3: return "Luib";
        case 4: return "Zaruman";
        case 5: return "Shatter";
        default: return Monster::defaultName;
        }
    }

    constexpr std::string_view getRoar(int selector) { // 0-5 unique roars
        switch (selector) {
        case 0: return "*gulps*";
        case 1: return "*swears*";
        case 2: return "*screams*";
        case 3: return "*moans*";
        case 4: return "*barks*";
        case 5: return "*whistles*";
        default: return Monster::defaultRoar;
        }
    }
}