#include <iostream>
#include <ctime>
#include <cstdlib>

#include "BaseCharacter.h"
#include "Player.h"
#include "Monk.h"
#include "Bard.h"
#include "Druid.h"
#include "Warlock.h"
#include "Enemy.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    srand(time(0));

    cout << " АРЕНА МАГИИ\n\n";
    cout << "Выбери класс:\n1-Монах 2-Бард 3-Друид 4-Чернокнижник\n";

    int choice;
    cin >> choice;
    Player* player = nullptr;

    switch (choice) {
    case 1:
        player = new Monk();
        break;
    case 2:
        player = new Bard();
        break;
    case 3:
        player = new Druid();
        break;
    case 4:
        player = new Warlock();
        break;
    default:
        player = new Monk();
    }

    player->Create();

    for (int battle = 1; battle <= 5; battle++) {
        cout << "\n БОЙ " << battle << "\n";

        EnemyType eType;
        if (battle <= 2)
            eType = EnemyType::Goblin;
        else if (battle <= 4)
            eType = EnemyType::Orc;
        else
            eType = EnemyType::Dragon;

        Enemy enemy(eType);
        cout << "Противник: ";
        enemy.ShowInfo();

        while (player->IsAlive() && enemy.IsAlive()) {
            cout << "\n1-Атака 2-Зелье 3-Способность 4-Классовая\n";
            int act;
            cin >> act;

            if (act == 1)
                player->Attack(enemy);
            else if (act == 2)
                player->UsePotion();
            else if (act == 3)
                player->SpecialAbility();
            else if (act == 4) {
                switch (choice) {
                case 1:
                    dynamic_cast<Monk*>(player)->Meditate();
                    break;
                case 2:
                    dynamic_cast<Bard*>(player)->Inspire();
                    break;
                case 3:
                    dynamic_cast<Druid*>(player)->HealWave();
                    break;
                case 4:
                    dynamic_cast<Warlock*>(player)->ShadowBolt();
                    break;
                }
            }

            if (enemy.IsAlive())
                enemy.Attack(*player);

            cout << "\nТвое состояние:\n";
            player->ShowInfo();
        }

        if (!player->IsAlive()) {
            cout << "\n Ты погиб...\n";
            break;
        }

        cout << "\n ПОБЕДА!\n";
        player->GainExp(battle * 25);
    }

    if (player->IsAlive()) {
        cout << "\n=\n";
        cout << "ПОБЕДИТЕЛЬ!\n";
        cout << "=\n";
    }

    delete player;
    return 0;
}