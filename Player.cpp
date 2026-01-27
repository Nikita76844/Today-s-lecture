#include "Player.h"

void Player::Create() {
    std::cout << "Имя: ";
    std::cin >> name;
}

bool Player::UsePotion() {
    if (potions > 0 && health < maxHealth) {
        health += 25;
        if (health > maxHealth) health = maxHealth;
        potions--;
        std::cout << "Зелье! Осталось:" << potions << std::endl;
        return true;
    }
    return false;
}