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

template <typename T>
struct Triad { 
    T number1{};
    T number2{};
    T number3{};
};

std::string_view getMonster(Monster::Type type) {
    switch(type) {
        case Monster::ogre:         return "Ogre";
        case Monster::dragon:       return "Dragon";
        case Monster::orc:          return "Orc";
        case Monster::giant_spider: return "Giant Spider";
        case Monster::slime:        return "Slime";
        default:                    return "???";
    }
}

void printMonster(Monster& monster) {
    std::cout << "This " << getMonster(monster.type)
            << " is named " << monster.name
            << " and has " << monster.health << " health.\n";
}

template <typename T>
void print(const Triad<T>& triad) {
    std::cout << "[" 
                << triad.number1 << ", "
                << triad.number2 << ", "
                << triad.number3 
                << ']';
}

template <typename T>           // for c++17
Triad(T, T, T) -> Triad<T>;

int main() {
    // Monster Torg{ Monster::ogre, "Torg", 145 };
    // Monster Blurp{ Monster::slime, "Blurp", 23 };

    // printMonster(Torg);
    // printMonster(Blurp);

    Triad t1{ 1, 2, 3 };
    print(t1);

    Triad t2{ 1.2, 3.4, 5.6 };
    print(t2);

    return 0;
}
