#pragma once
#ifndef BARD_H
#define BARD_H

#include "Player.h"

class Bard : public Player {
public:
    Bard();
    void SpecialAbility() override;
    void Inspire();
};

#endif // BARD_H