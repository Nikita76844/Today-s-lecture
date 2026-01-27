#include "Warlock.h"

Warlock::Warlock() : souls(3), demonSummoned(false) {
    maxHealth = 95;
    health = maxHealth;
    maxMana = 100;
    mana = maxMana;
    damage = 18;
    name = "Чернокнижник";
}

void Warlock::SpecialAbility() {
    if (souls > 0 && mana >= 40) {
        std::cout << "Призыв демона! +15 урона\n";
        souls--;
        mana -= 40;
        demonSummoned = true;
        damage += 15;
        health -= 10;
        if (health < 0) health = 0;
    }
    else {
        std::cout << "Нельзя!\n";
    }
}

void Warlock::ShowInfo() const {
    Player::ShowInfo();
    std::cout << "Души:" << souls << " Демон:" << (demonSummoned ? "Да" : "Нет") << std::endl;
}

void Warlock::ShadowBolt() {
    if (mana >= 25) {
        std::cout << "Темная стрела! 2x урон\n";
        mana -= 25;
        std::cout << "Удар на " << damage * 2 << " урона!\n";
    }
}