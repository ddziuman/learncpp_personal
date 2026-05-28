#include "Monster.h"
#include <iostream>

Monster::Monster(Type type, std::string_view name, std::string_view roar, int totalHp)
    : m_type {type}, m_name {name}, m_roar {roar}, m_hp {totalHp}
{
    if (totalHp < defaultHp) m_hp = defaultHp;
}

constexpr std::string_view Monster::getTypeString() const {
    switch (m_type) {
    case Dragon: return "dragon";
    case Goblin: return "goblin";
    case Ogre: return "ogre";
    case Orc: return "orc";
    case Skeleton: return "skeleton";
    case Troll: return "troll";
    case Vampire: return "vampire";
    case Zombie: return "zombie";
    case maxMonsterTypes:
    default: return "(unknown)";
    };
}

void Monster::print() const {
    std::cout << m_name  << " the " << getTypeString();
    if (m_hp <= 0) {
        std::cout << " is dead.\n";
    } else {
        std::cout << " has " << m_hp << " hit points and says " << m_roar << ".\n";
    }
}