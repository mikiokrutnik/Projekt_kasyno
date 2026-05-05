#include "Game.h"

Game::Game() : player(100) {}

void Game::playRound(int betAmount) {
    if (!player.bet(betAmount)) return;

    slot.spin();
    int win = slot.checkWin();
    player.addMoney(win);
}

Player& Game::getPlayer() {
    return player;
}

SlotMachine& Game::getSlot() {
    return slot;
}
