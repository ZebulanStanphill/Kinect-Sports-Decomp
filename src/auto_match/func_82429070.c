typedef struct Slot_82429070 {
    char pad0[0x30];
    unsigned int playerId; /* 0x30 */
    char pad34[0x178];
} Slot_82429070;

typedef struct SlotVector_82429070 {
    char pad0[8];
    Slot_82429070 *begin; /* 0x08 */
    Slot_82429070 *end;   /* 0x0C */
} SlotVector_82429070;

typedef struct Member_82429070 {
    char pad0[0x74];
    unsigned int player; /* 0x74 */
} Member_82429070;

typedef struct Team_82429070 {
    char pad0[8];
    unsigned int memberCount; /* 0x08 */
} Team_82429070;

typedef struct TeamVector_82429070 {
    Team_82429070 **begin; /* 0x00 */
    Team_82429070 **end;   /* 0x04 */
} TeamVector_82429070;

typedef struct Lobby_82429070 {
    char pad0[0x40];
    unsigned int state; /* 0x40 */
} Lobby_82429070;

typedef struct Game_82429070 {
    char pad0[8];
    TeamVector_82429070 ***teams; /* 0x08 */
    char padC[0x94];
    int lobby; /* 0xA0 */
} Game_82429070;

typedef struct Screen_82429070 {
    int unk0;
    SlotVector_82429070 *slots; /* 0x04 */
    Game_82429070 *game;        /* 0x08 */
} Screen_82429070;

extern unsigned int lbl_83265988;
extern unsigned char fn_828EA610(unsigned int player);
extern unsigned char fn_828EA5F8(unsigned int player);
extern unsigned char fn_82512508(unsigned int player);
extern Member_82429070 *fn_822ABA88(Team_82429070 *team, unsigned int index);
extern unsigned int fn_823AB478(unsigned int player);
extern void fn_824B7A00(unsigned int player, unsigned int slotCount, unsigned int first, unsigned int second,
                        unsigned int third, unsigned int fourth);

void fn_82429070(Screen_82429070 *self)
{
    int lobby = self->game->lobby;
    SlotVector_82429070 *slots;
    unsigned int localPlayer;
    TeamVector_82429070 *teams;
    unsigned int i;
    unsigned int j;

    if (lobby == 0 || ((Lobby_82429070 *)lobby)->state != 1) {
        slots = self->slots;
        localPlayer = lbl_83265988;
        if (lbl_83265988 != 0 && !fn_828EA610(localPlayer) && fn_828EA5F8(localPlayer) &&
            fn_82512508(localPlayer)) {
            teams = **self->game->teams;
            for (i = 0; i < (unsigned int)(teams->end - teams->begin); i++) {
                for (j = 0; j < teams->begin[i]->memberCount; j++) {
                    unsigned int player = fn_822ABA88(teams->begin[i], j)->player;

                    if (player != 0 && fn_823AB478(player) == fn_823AB478(localPlayer)) {
                        Slot_82429070 *items = slots->begin;
                        unsigned int count = slots->end - items;
                        unsigned int first = items[i].playerId;
                        unsigned int next;
                        unsigned int second;
                        unsigned int third;
                        unsigned int fourth;

                        next = i + 1 < count ? i + 1 : 0;
                        if (count > 1) {
                            second = items[next++].playerId;
                        } else {
                            second = 0;
                        }
                        next = next < count ? next : 0;
                        if (count > 2) {
                            third = items[next++].playerId;
                        } else {
                            third = 0;
                        }
                        next = next < count ? next : 0;
                        if (count > 3) {
                            fourth = items[next++].playerId;
                        } else {
                            fourth = 0;
                        }
                        fn_824B7A00(player, self->slots->end - self->slots->begin, first, second, third,
                                    fourth);
                        break;
                    }
                }
            }
        }
    }
}
