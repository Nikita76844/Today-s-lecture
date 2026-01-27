#pragma once
#ifndef PLAYER_H
#define PLAYER_H

#include "BaseCharacter.h"

class Player : public BaseCharacter {
protected:
    int potions;

public:
    Player() : potions(3) {}
    virtual ~Player() {}

    virtual void Create() override;
    bool UsePotion();

    int GetPotions() const { return potions; }
};

#endif // PLAYER_H