#include "xdk/vectorintrinsics.h"
#include <vector>

struct Player_82270040 {
    char pad0[0x510];
    __vector4 position;
    float heading;
    char pad524[0x10];
    int state534;
    char pad538[0xc];
    int state544;
    int state548;
    int state54c;
};

struct Slot_82270040 {
    char pad0[0x10];
    __vector4 position;
    float heading;
    Player_82270040 *player;
    char pad28[8];
};

typedef std::vector<Slot_82270040> SlotVector_82270040;

struct Manager_82270040 {
    char pad0[0x5c];
    SlotVector_82270040 *slots;
};

extern "C" Manager_82270040 *fn_82270B70(void);
extern "C" void fn_822A87F0(SlotVector_82270040 *slots, int kind, void *a, void *b, void *c, void *d,
                            void *e);

extern "C" void fn_82270040(int kind, void *a, void *b, void *c, void *d, void *e, int resetPlayers)
{
    SlotVector_82270040 *slots = fn_82270B70()->slots;

    fn_822A87F0(slots, kind, a, b, c, d, e);
    if (resetPlayers != 0) {
        for (SlotVector_82270040::iterator it = slots->begin(); it != slots->end(); ++it) {
            Player_82270040 *player = it->player;
            if (player != 0 && player->state54c == 0 && player->state548 == 0) {
                float heading = it->heading;
                __vector4 position = it->position;
                player->state544 = 0;
                player->heading = heading;
                player->state548 = 0;
                player->position = position;
                player->state534 = 0;
            }
        }
    }
}
