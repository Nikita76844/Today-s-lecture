#include "Monk.h"

Monk::Monk() {
    maxHealth = 120;
    health = maxHealth;
    maxMana = 50;
    mana = maxMana;
    damage = 14;
    chi = 100;
    name = "Монах";
}

void Monk::SpecialAbility() {
    if (chi >= 30) {
        std::cout << "Удар дракона! +50%\n";
        chi -= 30;
        damage = damage * 1.5;
    }
    else {
        std::cout << "Нет Ци!\n";
    }
}

void Monk::ShowInfo() const {
    Player::ShowInfo();
    std::cout << "Ци:" << chi << std::endl;
}

void Monk::Meditate() {
    chi += 40;
    if (chi > 100) chi = 100;
    mana += 20;
    std::cout << "Медитация! Ци+40, МП+20\n";
}