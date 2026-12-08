typedef struct Item_8239BBC0 {
    char pad0[0x20];
    float score; /* 0x20 */
} Item_8239BBC0;

typedef struct Player_8239BBC0 {
    Item_8239BBC0 **items; /* 0x0 */
    char pad4[0xc];
    int current; /* 0x10 */
} Player_8239BBC0;

typedef struct Players_8239BBC0 {
    Player_8239BBC0 **list; /* 0x0 */
} Players_8239BBC0;

typedef struct Rules_8239BBC0 {
    char pad0[0x60];
    unsigned int teamPlay; /* 0x60 */
} Rules_8239BBC0;

typedef struct Self_8239BBC0 {
    char pad0[0x8];
    Players_8239BBC0 *players; /* 0x8 */
    char padc[0x98];
    void *announcer; /* 0xa4 */
    char pada8[0xd0];
    int muted; /* 0x178 */
    char pad17c[0x164];
    Rules_8239BBC0 *rules; /* 0x2e0 */
} Self_8239BBC0;

extern unsigned int lbl_83265A28;
extern int fn_82399CB8(Self_8239BBC0 *self);
extern void fn_8239C118(Self_8239BBC0 *self, int line);
extern void fn_82508078(void *announcer, const char *name, int flags);

static __forceinline int RandomBool(void)
{
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    return (int)lbl_83265A28 > 0;
}

static __forceinline float PlayerScore(Self_8239BBC0 *self, int index)
{
    Player_8239BBC0 *player = self->players->list[index];

    return (float)(int)player->items[player->current]->score;
}

void fn_8239BBC0(Self_8239BBC0 *self)
{
    int index;
    float mine;
    float other;
    float high;
    float low;
    int margin;

    index = fn_82399CB8(self);
    other = PlayerScore(self, index == 0);
    mine = PlayerScore(self, index);
    high = mine - other >= 0.0f ? mine : other;
    low = mine - other >= 0.0f ? other : mine;
    margin = (int)(high - low);
    if (self->rules->teamPlay == 0 && margin <= 7) {
        if (self->muted == 0) {
            fn_82508078(self->announcer, "postmatch_match_end", 0);
        }
        return;
    }
    if (self->rules->teamPlay != 0) {
        fn_8239C118(self, RandomBool() ? 0x29 : 0x2b);
    } else {
        fn_8239C118(self, RandomBool() ? 0x2c : 0x2d);
    }
}
