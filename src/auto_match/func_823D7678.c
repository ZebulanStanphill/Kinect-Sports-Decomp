#include "xdk/vectorintrinsics.h"

typedef struct Body_823D7678 {
    unsigned char pad0[0x130];
    __vector4 position;
    unsigned char pad140[0x160 - 0x140];
    int valid;
} Body_823D7678;

typedef struct Player_823D7678 {
    unsigned char pad0[0x24];
    Body_823D7678 *body;
    unsigned char pad28[0x80 - 0x28];
    __vector4 position;
} Player_823D7678;

typedef struct Target_823D7678 {
    unsigned char pad0[0x2c];
    int side;
    unsigned char pad30[0x1ec - 0x30];
    int active;
} Target_823D7678;

typedef struct Item_823D7678 {
    void **maps;
    int pad4[3];
    int index;
} Item_823D7678;

typedef struct List_823D7678 {
    int *first;
    int *last;
} List_823D7678;

typedef struct Game_823D7678 {
    unsigned char pad0[8];
    Item_823D7678 ***teams;
    unsigned char padC[0x20 - 0xc];
    List_823D7678 **lists;
    unsigned char pad24[0x41c - 0x24];
    int mode;
    unsigned char pad420[0xdc0 - 0x420];
    __vector4 aimPosition;
    unsigned char padDD0[4];
    unsigned int aimTime;
    unsigned char padDD8[0xde0 - 0xdd8];
    int aimSide;
    unsigned int aimId;
    unsigned char padDE8[0xdf0 - 0xde8];
    int aimState;
} Game_823D7678;

extern Player_823D7678 *fn_822ABA88(void *map, unsigned int key);
extern Target_823D7678 *fn_82368C30(Game_823D7678 *self);
extern int fn_823D9168(Game_823D7678 *self, int side, __vector4 position);

int fn_823D7678(Game_823D7678 *self, unsigned int id, int side)
{
    Item_823D7678 *item;
    Player_823D7678 *player;
    Body_823D7678 *body;
    Target_823D7678 *target;
    List_823D7678 *list;
    __vector4 position;
    int aiming;
    int reached;
    int blocked;

    if (side == -1 || id == -1 || id == 0)
        return 0;
    item = (*self->teams)[side];
    player = fn_822ABA88(item->maps[item->index], id);
    aiming = self->aimSide == side && self->aimId == id;
    body = player->body;
    if (body != 0 && body->valid != 0)
        position = body->position;
    else
        position = player->position;
    if (aiming && self->aimTime != 0 && self->aimTime != 123456789)
        position = self->aimPosition;
    reached = fn_823D9168(self, side, position);
    blocked = 0;
    if (aiming) {
        blocked = self->aimState == 2;
    } else {
        list = self->lists[side];
        if ((unsigned int)(list->last - list->first) > 0) {
            target = fn_82368C30(self);
            if (self->mode == 3 && target != 0 && target->active != 0 && target->side != side)
                blocked = 1;
        }
    }
    if (reached != 0 || blocked != 0)
        return 1;
    return 0;
}
