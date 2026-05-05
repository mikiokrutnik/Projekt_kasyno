#ifndef SLOTMACHINE_H
#define SLOTMACHINE_H

#include <vector>
#include <string>

class SlotMachine {
private:
    std::vector<std::string> symbols;
    std::vector<std::string> reels;

public:
    SlotMachine();
    void spin();
    int checkWin() const;
    std::vector<std::string> getReels() const;
};

#endif
