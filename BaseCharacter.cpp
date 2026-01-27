#include "BaseCharacter.h"

void BaseCharacter::Attack(BaseCharacter& target) {
    std::cout << name << " атакует! " << damage << " урона\n";
    target.TakeDamage(damage);
}

void BaseCharacter::TakeDamage(int dmg) {
    health -= dmg;
    if (health < 0) health = 0;
}

void BaseCharacter::ShowInfo() const {
    std::cout << "=== " << name << " ===\n";
    std::cout << "Lv" << level << " HP:" << health << "/" << maxHealth;
    if (maxMana > 0) std::cout << " MP:" << mana << "/" << maxMana;
    std::cout << " DMG:" << damage << " EXP:" << exp << "/" << level * 100 << std::endl;
}

void BaseCharacter::GainExp(int e) {
    exp += e;
    if (exp >= level * 100) {
        level++;
        exp = 0;
        maxHealth += 20;
        health = maxHealth;
        maxMana += 10;
        mana = maxMana;
        damage += 5;
        std::cout << " " << name << " Lv" << level << "!\n";
    }
}