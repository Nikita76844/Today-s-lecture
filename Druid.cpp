#include "Druid.h"

Druid::Druid() : bearForm(false) {
    maxHealth = 110;
    health = maxHealth;
    maxMana = 70;
    mana = maxMana;
    damage = 13;
    name = "Друид";
}

void Druid::SpecialAbility() {
    if (mana >= 35) {
        bearForm = !bearForm;
        if (bearForm) {
            std::cout << "В медведя! +40HP, +8 урона\n";
            health += 40;
            if (health > maxHealth) health = maxHealth;
            damage += 8;
        }
        else {
            std::cout << "В человека\n";
            damage -= 8;
        }
        mana -= 35;
    }
    else {
        std::cout << "Нет маны!\n";
    }
}

void Druid::ShowInfo() const {
    Player::ShowInfo();
    std::cout << "Форма:" << (bearForm ? "Медведь" : "Человек") << std::endl;
}

void Druid::HealWave() {
    if (mana >= 20) {
        std::cout << "Целительная волна! +25HP\n";
        mana -= 20;
        health += 25;
        if (health > maxHealth) health = maxHealth;
    }
}