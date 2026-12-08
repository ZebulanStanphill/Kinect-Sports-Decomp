#include "xdk/vectorintrinsics.h"

typedef struct Player_823E5668 {
    char pad0[0x80];
    __vector4 position;
} Player_823E5668;

typedef struct Team_823E5668 {
    char pad0[8];
    unsigned int count;
    char padc[0x48 - 0xc];
    void *formation;
} Team_823E5668;

typedef struct Side_823E5668 {
    Team_823E5668 **entries;
    char pad4[0xc];
    int current;
} Side_823E5668;

typedef struct Sides_823E5668 {
    Side_823E5668 **sides;
} Sides_823E5668;

typedef struct Play_823E5668 {
    int side;
    char pad4[0x20 - 0x4];
    unsigned char left;
    char pad21[3];
    unsigned int first;
    char pad28[4];
    unsigned int second;
    char pad30[0x54 - 0x30];
    int slots[13];
} Play_823E5668;

extern unsigned int fn_822ACC48(void *formation, const char *name, unsigned int count,
                                __vector4 *points);
extern Player_823E5668 *fn_822ABA88(Team_823E5668 *team, unsigned int index);
extern int fn_823E5C00(unsigned int count, const __vector4 *points, const int *valid, __vector4 target);

void fn_823E5668(Sides_823E5668 *sides, Play_823E5668 *play)
{
    Side_823E5668 *side;
    Team_823E5668 *team;
    unsigned int count;
    unsigned int found;
    unsigned int i;
    const char *name;
    int free[10];
    Team_823E5668 **teams;
    __vector4 points[10];
    int slot;

    side = sides->sides[play->side];
    team = side->entries[side->current];
    count = team->count;
    if (play->left != 0)
        name = "leftcornerattack";
    else
        name = "rightcornerattack";
    found = fn_822ACC48(team->formation, name, count, points);
    for (i = 0; i < found; i++)
        free[i] = 1;
    for (i = 0; i < count; i++)
        play->slots[i] = -1;
    teams = side->entries;
    play->slots[0] = 0;
    free[0] = 0;
    play->slots[play->first] = fn_823E5C00(
        found, points, free, fn_822ABA88(teams[side->current], play->first)->position);
    free[play->slots[play->first]] = 0;
    play->slots[play->second] = fn_823E5C00(
        found, points, free, fn_822ABA88(side->entries[side->current], play->second)->position);
    free[play->slots[play->second]] = 0;
    for (i = 0; i < count; i++) {
        if (play->slots[i] == -1) {
            slot = fn_823E5C00(found, points, free,
                               fn_822ABA88(side->entries[side->current], i)->position);
            play->slots[i] = slot;
            free[slot] = 0;
        }
    }
}
