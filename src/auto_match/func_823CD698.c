#include "xdk/vectorintrinsics.h"

typedef struct Player_823CD698 {
    char pad000[0x50];
    __vector4 position;
    char pad060[0xbd0 - 0x60];
    __vector4 direction;
} Player_823CD698;

typedef struct Counter_823CD698 {
    char pad00[0x44];
    int attempts;
    int hits;
    char pad4C[0x38];
} Counter_823CD698;

typedef struct Pair_823CD698 {
    int first;
    int second;
} Pair_823CD698;

typedef struct Owner_823CD698 {
    char pad000[0x41c];
    int state;
    int second;
    int first;
    float elapsed;
    char pad42C[0x90];
    Counter_823CD698 *counters;
    char pad4C0[0x950];
    Player_823CD698 *player;
} Owner_823CD698;

extern void fn_824FE498(Player_823CD698 *);
extern void fn_823CDF08(Owner_823CD698 *, int, int, int, char *, unsigned int, int, __vector4, unsigned char);
extern void fn_823D7F10(Owner_823CD698 *, const Pair_823CD698 *);
extern void fn_8236A6E8(Owner_823CD698 *, int, __vector4, __vector4);
extern void fn_8236A360(Owner_823CD698 *, int, __vector4, __vector4);
extern void fn_82369668(Owner_823CD698 *, int, int);
extern void fn_823C4C00(Owner_823CD698 *, int);

void fn_823CD698(Owner_823CD698 *self, const Pair_823CD698 *pair, unsigned int id, char *name, int kind,
                 int flags, int mode)
{
    __vector4 position;
    __vector4 direction;
    int first;
    int second;

    fn_824FE498(self->player);
    fn_823CDF08(self, pair->first, pair->second, kind, name, id, flags, self->player->position, 0);
    fn_823D7F10(self, pair);
    position = self->player->position;
    direction = self->player->direction;

    if (mode != 0) {
        if (mode == 2) {
            fn_8236A6E8(self, 8, position, direction);
            fn_8236A360(self, 8, position, direction);
            fn_82369668(self, pair->second, pair->first);
        }
    } else {
        ++self->counters[pair->second].attempts;
        ++self->counters[pair->second].hits;
        fn_8236A6E8(self, 8, position, direction);
        fn_8236A360(self, 8, position, direction);
        first = pair->first;
        second = pair->second;
        if (self->state != 5 || second != self->second || first != self->second) {
            self->second = second;
            self->first = first;
            self->state = 5;
            self->elapsed = 0.0f;
        }
        fn_823C4C00(self, pair->second);
    }
}
