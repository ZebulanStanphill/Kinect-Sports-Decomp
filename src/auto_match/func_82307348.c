#include "xdk/vectorintrinsics.h"

typedef struct Player_82307348 {
    char pad0[0x28];
    unsigned int index;
    unsigned int found;
} Player_82307348;

typedef struct Team_82307348 Team_82307348;

typedef struct Side_82307348 {
    Team_82307348 **entries;
    char pad4[0xc];
    int current;
} Side_82307348;

typedef struct Sides_82307348 {
    Side_82307348 **pair;
} Sides_82307348;

typedef struct Match_82307348 {
    char pad0[8];
    Sides_82307348 *sides;
} Match_82307348;

typedef struct Order_82307348 {
    char pad0[0x24];
    void *target;
    int player;
    int home;
    char pad30[0x20c - 0x30];
    int f20c;
} Order_82307348;

typedef struct Self_82307348 {
    char pad0[0xc];
    Order_82307348 *order;
    Match_82307348 *match;
    char pad14[0x20 - 0x14];
    __vector4 f20;
    __vector4 f30;
    unsigned char f40;
    char pad41[0x80 - 0x41];
    __vector4 f80;
    __vector4 f90;
    int fa0;
    char pada4[0xb0 - 0xa4];
    __vector4 fb0;
    __vector4 fc0;
    int fd0;
    int mode;
    int playerIndex;
    void *target;
} Self_82307348;

extern void *fn_8236ABC0(Match_82307348 *match, int home);
extern Player_82307348 *fn_823692A0(Match_82307348 *match, int player, int home);
extern Player_82307348 *fn_822ABA88(Team_82307348 *team, int index);
extern void fn_82306A50(Self_82307348 *self);
extern void fn_82307E78(Self_82307348 *self, float dt, Player_82307348 *player);
extern void fn_82307528(Self_82307348 *self, Player_82307348 *player);

void fn_82307348(Self_82307348 *self, float dt)
{
    void *target;
    int fresh;
    int mode;
    Player_82307348 *player;
    unsigned int index;
    unsigned int found;
    Side_82307348 *side;
    __vector4 zero0;
    __vector4 zero1;
    __vector4 zero2;
    __vector4 zero3;
    __vector4 zero4;

    self->order->f20c = 0;
    if (self->fd0 == 7)
        return;
    target = self->order->target;
    if (target == 0) {
        target = fn_8236ABC0(self->match, self->order->home);
        fresh = self->target == 0;
    } else if (self->target == 0 || self->target == target) {
        fresh = 1;
        self->target = target;
    } else {
        fresh = 0;
    }
    if (target != 0 && fresh != 0)
        mode = 2;
    else
        mode = 1;
    player = fn_823692A0(self->match, self->order->player, self->order->home);
    if (player != 0)
        found = player->index;
    else
        found = -1;
    index = found;
    if (self->playerIndex != -1 && found == -1) {
        side = self->match->sides->pair[self->order->home == 0];
        player = fn_822ABA88(side->entries[side->current], self->playerIndex);
        index = self->playerIndex;
    }
    if (player != 0) {
        if (mode != self->mode || index != self->playerIndex) {
            switch (mode) {
            case 1:
                fn_82306A50(self);
                break;
            case 2:
                zero0 = __VMXGetReg(77);
                zero1 = __VMXGetReg(77);
                zero2 = __VMXGetReg(77);
                zero3 = __VMXGetReg(77);
                zero4 = __VMXGetReg(77);
                self->fb0 = zero0;
                self->fa0 = 0;
                self->fc0 = zero1;
                self->f40 = 0;
                self->f80 = zero2;
                self->fd0 = 8;
                self->f90 = zero3;
                self->f20 = zero4;
                self->f30 = __VMXGetReg(77);
                break;
            }
            self->mode = mode;
        }
        switch (self->mode) {
        case 1:
            fn_82307E78(self, dt, player);
            break;
        case 2:
            fn_82307528(self, player);
            break;
        }
    }
    self->playerIndex = index;
}
