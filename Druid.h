#pragma once
#ifndef DRUID_H
#define DRUID_H

#include "Player.h"

class Druid : public Player {
private:
    bool bearForm;

public:
    Druid();
    void SpecialAbility() override;
    void ShowInfo() const override;
    void HealWave();
};

#endif // DRUID_H