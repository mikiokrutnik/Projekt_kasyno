#include "SlotMachine.h"
#include <cstdlib>
#include <ctime>

SlotMachine::SlotMachine() {
    symbols = {"A", "B", "C", "7"};
    reels.resize(3);
    std::srand(std::time(nullptr));
}

void SlotMachine::spin() {
    for (int i = 0; i < 3; i++) {
        reels[i] = symbols[std::rand() % symbols.size()];
    }
}

int SlotMachine::checkWin() const {
    if (reels[0] == reels[1] && reels[1] == reels[2]) {
        if (reels[0] == "7") return 100;
        return 10;
    }
    return 0;
}

std::vector<std::string> SlotMachine::getReels() const {
    return reels;
}
