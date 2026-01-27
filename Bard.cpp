#include "Bard.h"

Bard::Bard() {
    maxHealth = 90;
    health = maxHealth;
    maxMana = 80;
    mana = maxMana;
    damage = 12;
    name = "Бард";
}

void Bard::SpecialAbility() {
    if (mana >= 25) {
        std::cout << "Боевая песня! Урон+20%\n";
        mana -= 25;
        damage = damage * 1.2;
    }
    else {
        std::cout << "Нет маны!\n";
    }
}

void Bard::Inspire() {
    if (mana >= 15) {
        std::cout << "Вдохновение! +10 урона\n";
        mana -= 15;
        damage += 10;
    }
}