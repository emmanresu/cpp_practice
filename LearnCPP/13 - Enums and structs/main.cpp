#include <iostream>
#include <string>
#include <string_view>

struct Monster {
    enum Type {
        ogre,
        dragon,
        orc,
        giant_spider,
        slime,
    };

    Type type{};
    std::string name{};
    int health{};
};

std::string_view getMonster(Monster::Type type) {
    switch(type) {
        case Monster::ogre:         return "Ogre";
        case Monster::dragon:       return "Dragon";
        case Monster::orc:          return "Orc";
        case Monster::giant_spider: return "Giant Spider";
        case Monster::slime:         return "Slime";
        default:                    return "???";
    }
}

void printMonster(Monster& monster) {
    std::cout << "This " << getMonster(monster.type)
            << " is named " << monster.name
            << " and has " << monster.health << " health.\n";
}

int main() {
    Monster Torg{ Monster::ogre, "Torg", 145 };
    Monster Blurp{ Monster::slime, "Blurp", 23 };

    printMonster(Torg);
    printMonster(Blurp);

    return 0;
}
