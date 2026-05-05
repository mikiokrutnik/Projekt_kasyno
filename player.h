#ifndef PLAYER_H
#define PLAYER_H

class Player {
private:
    int balance;

public:
    Player(int start);
    bool bet(int amount);
    void addMoney(int amount);
    int getBalance() const;
};

#endif
