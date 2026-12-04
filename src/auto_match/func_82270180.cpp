#include <vector>

struct Player_82270180 {
    char pad0[0x548];
    int state548;
    int state54c;
};

struct Slot_82270180 {
    char pad0[0x24];
    Player_82270180 *player;
    char pad28[8];
};

struct Manager_82270180 {
    char pad0[0x5c];
    std::vector<Slot_82270180> *slots;
};

extern "C" Manager_82270180 *fn_82270B70(void);

extern "C" Player_82270180 *fn_82270180(unsigned int index)
{
    std::vector<Slot_82270180> &slots = *fn_82270B70()->slots;
    unsigned int count = slots.size();

    if (index < count) {
        unsigned int found = 0;
        for (unsigned int i = 0; i < count; i++) {
            Player_82270180 *player = slots[i].player;
            if (player->state54c == 0 && player->state548 == 0) {
                if (found == index)
                    return player;
                found++;
            }
        }
    }
    return 0;
}
