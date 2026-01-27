#pragma once
#ifndef MONK_H
#define MONK_H

#include "Player.h"

class Monk : public Player {
private:
    int chi;

public:
    Monk();
    void SpecialAbility() override;
    void ShowInfo() const override;
    void Meditate();
};

#endif // MONK_H