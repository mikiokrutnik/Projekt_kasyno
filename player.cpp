#include "Player.h"

Player::Player(int start) : balance(start) {}

bool Player::bet(int amount) {
    if (amount > balance) return false;
    balance -= amount;
    return true;
}

void Player::addMoney(int amount) {
    balance += amount;
}

int Player::getBalance() const {
    return balance;
}
