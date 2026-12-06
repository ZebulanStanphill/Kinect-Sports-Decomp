/* Resets the round state, starts the player's screen fade when a fade manager exists, snaps the
   six blend ranges to their targets and hands over to the next phase. */
typedef struct Range_82348C30 {
    float from;  /* 0x0 */
    float to;    /* 0x4 */
    float value; /* 0x8 */
} Range_82348C30;

typedef struct Blend_82348C30 {
    char pad0[0x18];
    Range_82348C30 ranges[6]; /* 0x18 */
} Blend_82348C30;

typedef struct State_82348C30 {
    char pad0[0x8];
    float time08; /* 0x08 */
    char padC[0x28];
    float time34; /* 0x34 */
    char pad38[0x20];
    int count58;           /* 0x58 */
    int count5C;           /* 0x5c */
    int count60;           /* 0x60 */
    int flag64;            /* 0x64 */
    Blend_82348C30 *blend; /* 0x68 */
    char pad6C[0x34];
    float timeA0; /* 0xa0 */
    char padA4[0x10];
    int flagB4; /* 0xb4 */
    int flagB8; /* 0xb8 */
    char padBC[0xc];
    float timeC8; /* 0xc8 */
    char padCC[0x8];
    int flagD4; /* 0xd4 */
} State_82348C30;

typedef struct Hud_82348C30 {
    char pad0[0x20];
    int visible; /* 0x20 */
} Hud_82348C30;

typedef struct Player_82348C30 {
    char pad0[0x24];
    int fades; /* 0x24 */
    char pad28[0x4];
    int side; /* 0x2c */
    char pad30[0x170];
    Hud_82348C30 *hud; /* 0x1a0 */
} Player_82348C30;

typedef struct Players_82348C30 {
    Player_82348C30 *first; /* 0x0 */
} Players_82348C30;

typedef struct Self_82348C30 {
    char pad0[0xc];
    Players_82348C30 *players; /* 0x0c */
    State_82348C30 *state;     /* 0x10 */
} Self_82348C30;

extern void *lbl_8327F844;
extern const float lbl_821917A8[82];

extern void fn_825300A8(float duration, int index);
extern void fn_8234E808(Blend_82348C30 *blend);
extern void fn_823412E8(Self_82348C30 *self);

static __forceinline float Lerp(float from, float to, float t)
{
    return (to - from) * t + from;
}

void fn_82348C30(Self_82348C30 *self)
{
    Player_82348C30 *player;
    Blend_82348C30 *blend;
    Range_82348C30 *range;

    self->state->time08 = 0.0f;
    self->state->time34 = 0.0f;
    self->state->timeA0 = 0.0f;
    self->state->count58 = 0;
    self->state->count5C = 0;
    self->state->count60 = 0;
    self->state->flagB4 = 0;
    self->state->timeC8 = 0.0f;
    self->state->flagD4 = 0;
    self->state->flagB8 = 0;
    self->state->flag64 = 0;
    player = self->players->first;
    if (player->fades != 0 && lbl_8327F844 != 0) {
        fn_825300A8(lbl_821917A8[11], player->side % 2);
    }
    self->players->first->hud->visible = 0;
    blend = self->state->blend;
    /* the original tests the pointer as a signed int (cmpwi) */
    if ((int)blend != 0) {
        for (range = blend->ranges; range != blend->ranges + 6; range++) {
            range->value = Lerp(range->from, range->to, 1.0f);
        }
        fn_8234E808(blend);
    }
    fn_823412E8(self);
}
