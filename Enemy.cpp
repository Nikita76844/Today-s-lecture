#include "Enemy.h"

Enemy::Enemy(EnemyType t) {
    level = 1;
    if (t == EnemyType::Goblin) {
        name = "Гоблин";
        maxHealth = 50;
        damage = 8;
    }
    else if (t == EnemyType::Orc) {
        name = "Орк";
        maxHealth = 80;
        damage = 12;
    }
    else {
        name = "Дракон";
        maxHealth = 120;
        damage = 20;
    }
    health = maxHealth;
    maxMana = 0;
    mana = 0;
}

void Enemy::Create() {}

void Enemy::SpecialAbility() {}