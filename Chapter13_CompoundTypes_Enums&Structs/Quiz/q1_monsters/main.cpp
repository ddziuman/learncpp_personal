#include <iostream>
#include <string>
#include <string_view>


struct Monster {
    enum Type {
        unknown,
        ogre,
        dragon,
        orc,
        giantSpider,
        slime,
    };

    std::string name {};
    Type type {};
    int health {};
};

std::string_view stringifyMonsterType(const Monster& monster) {
    switch (monster.type) {
    case Monster::ogre: return "Ogre";
    case Monster::dragon: return "Dragon";
    case Monster::orc: return "Orc";
    case Monster::giantSpider: return "Giant Spider";
    case Monster::slime: return "Slime";
    case Monster::unknown: 
    default: return "Unknown";
    }
}

void printMonster(const Monster& monster) {
    std::cout << "This " << stringifyMonsterType(monster) << " is named " 
              << monster.name << " and has " << monster.health << " health.";
}

int main() {
    Monster torg {"Torg", Monster::ogre, 145};
    Monster blurp {"Blurp", Monster::slime, 23};

    printMonster(torg);
    std::cout << '\n';
    printMonster(blurp);


    return 0;
}