#ifndef GAME_H
#define GAME_H

#include "Player.h"
#include "SlotMachine.h"

class Game {
private:
    Player player;
    SlotMachine slot;

public:
    Game();
    void playRound(int betAmount);

    Player& getPlayer();
    SlotMachine& getSlot();
};

#endif
