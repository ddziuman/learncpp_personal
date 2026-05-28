#ifndef MONSTER_GENERATOR_H
#define MONSTER_GENERATOR_H
#include "Monster.h"
#include <string_view>

namespace MonsterGenerator {
    Monster generate();
    std::string_view getName(int selector);
    std::string_view getRoar(int selector);
}

#endif