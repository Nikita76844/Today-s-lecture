#pragma once
#ifndef ENEMY_H
#define ENEMY_H

#include "BaseCharacter.h"

class Enemy : public BaseCharacter {
public:
    Enemy(EnemyType t);
    void Create() override;
    void SpecialAbility() override;
};

#endif // ENEMY_H