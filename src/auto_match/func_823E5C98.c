/* Picks the free-kick set piece matching the current play's name and starts it. */
extern unsigned int fn_8265BF48(const char *name, int flags);

#define ROLE_NONE 0xFFFFFFFFu

typedef struct FreeKick_823E5C98 {
    unsigned int nameHash;
    unsigned int taker;
    unsigned int roles[3];
} FreeKick_823E5C98;

typedef struct PlayInfo_823E5C98 {
    char pad0[0xc];
    char name[1]; /* 0xc */
} PlayInfo_823E5C98;

typedef struct Play_823E5C98 {
    char pad0[0x48];
    PlayInfo_823E5C98 *info; /* 0x48 */
} Play_823E5C98;

typedef struct Plays_823E5C98 {
    Play_823E5C98 **items; /* 0x0 */
    int pad4[3];
    int current; /* 0x10 */
} Plays_823E5C98;

typedef struct Match_823E5C98 {
    char pad0[0xea4];
    unsigned int freeKickKind; /* 0xea4 */
} Match_823E5C98;

extern void fn_823E5F38(Match_823E5C98 *match, Plays_823E5C98 *plays, int arg, unsigned int *roles);
extern void fn_823E6118(Match_823E5C98 *match, Plays_823E5C98 *plays, int arg, unsigned int taker,
                        unsigned int *roles);
extern void fn_823E6438(Match_823E5C98 *match, Plays_823E5C98 *plays, int arg, unsigned int taker,
                        unsigned int *roles);

void fn_823E5C98(Match_823E5C98 *match, Plays_823E5C98 *plays, int arg, unsigned int *takerOut)
{
    FreeKick_823E5C98 table[9] = {
        {fn_8265BF48("default_leftgoaliefreekick", 0), 0, {1, 3, ROLE_NONE}},
        {fn_8265BF48("default_centergoaliefreekick", 0), 0, {1, 2, ROLE_NONE}},
        {fn_8265BF48("default_rightgoaliefreekick", 0), 0, {3, 2, ROLE_NONE}},
        {fn_8265BF48("default_leftlongpassfreekick", 0), 1, {4, 6, ROLE_NONE}},
        {fn_8265BF48("default_centerlongpassfreekick", 0), 3, {4, 5, 6}},
        {fn_8265BF48("default_rightlongpassfreekick", 0), 2, {6, 5, ROLE_NONE}},
        {fn_8265BF48("default_leftshootfreekick", 0), 6, {1, 2, ROLE_NONE}},
        {fn_8265BF48("default_centershootfreekick", 0), 6, {1, 2, ROLE_NONE}},
        {fn_8265BF48("default_rightshootfreekick", 0), 6, {1, 2, ROLE_NONE}},
    };
    unsigned int hash;
    unsigned int kind;
    unsigned int side;
    unsigned int i;
    unsigned int j;

    hash = fn_8265BF48(plays->items[plays->current]->info->name, 0);
    side = ROLE_NONE;
    kind = ROLE_NONE;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            if (hash == table[i * 3 + j].nameHash) {
                kind = i;
                side = j;
                break;
            }
        }
    }
    switch (kind) {
    case 0:
        fn_823E5F38(match, plays, arg, table[side].roles);
        break;
    case 1:
        fn_823E6118(match, plays, arg, table[kind * 3 + side].taker, table[kind * 3 + side].roles);
        break;
    case 2:
        fn_823E6438(match, plays, arg, table[kind * 3 + side].taker, table[kind * 3 + side].roles);
        break;
    }
    match->freeKickKind = kind;
    *takerOut = table[kind * 3 + side].taker;
}
