#ifndef MONSTER_H
#define MONSTER_H
#include <string>
#include <string_view>

class Monster {
public:
    enum Type {
        Dragon,
        Goblin,
        Ogre,
        Orc,
        Skeleton,
        Troll,
        Vampire,
        Zombie,
        maxMonsterTypes
    };

    static constexpr std::string_view defaultName {"<NoName>"};
    static constexpr std::string_view defaultRoar {"*brrrrs*"};
    static constexpr int defaultHp {0};
private:

    const Type m_type {Orc};
    const std::string m_name {defaultName};
    const std::string m_roar {defaultRoar};
    int m_hp {defaultHp};

public:
    Monster(Type type, std::string_view name, std::string_view roar, int totalHp);

    constexpr std::string_view getTypeString() const;
    void print() const;
};

#endif