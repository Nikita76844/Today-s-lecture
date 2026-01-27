#pragma once
#ifndef BASECHARACTER_H
#define BASECHARACTER_H

#include <string>
#include <iostream>

enum class CharacterType { Monk, Bard, Druid, Warlock };
enum class EnemyType { Goblin, Orc, Dragon };

class BaseCharacter {
protected:
    std::string name;
    int health, maxHealth, mana, maxMana, damage, level, exp;

public:
    BaseCharacter() : health(0), maxHealth(0), mana(0), maxMana(0),
        damage(0), level(1), exp(0) {
    }
    virtual ~BaseCharacter() {}

    virtual void Create() = 0;
    virtual void Attack(BaseCharacter& target);
    virtual void TakeDamage(int dmg);
    virtual void ShowInfo() const;
    virtual void SpecialAbility() = 0;

    bool IsAlive() const { return health > 0; }
    void GainExp(int e);

    // Геттеры
    std::string GetName() const { return name; }
    int GetHealth() const { return health; }
    int GetMaxHealth() const { return maxHealth; }
    int GetDamage() const { return damage; }
    int GetLevel() const { return level; }

    // Сеттеры
    void SetDamage(int dmg) { damage = dmg; }
    void SetHealth(int hp) { health = hp; if (health > maxHealth) health = maxHealth; }
};

#endif // BASECHARACTER_H