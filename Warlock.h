#pragma once
#ifndef WARLOCK_H
#define WARLOCK_H

#include "Player.h"

class Warlock : public Player {
private:
    int souls;
    bool demonSummoned;

public:
    Warlock();
    void SpecialAbility() override;
    void ShowInfo() const override;
    void ShadowBolt();
};

#endif // WARLOCK_H