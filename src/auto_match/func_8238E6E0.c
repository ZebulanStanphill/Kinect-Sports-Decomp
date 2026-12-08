typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Node_8238E6E0 {
    char pad0[0x80];
    __vector4 position; /* 0x80 */
    char pad90[0x268];
    int finished; /* 0x2f8 */
} Node_8238E6E0;

typedef struct Map_8238E6E0 Map_8238E6E0;

typedef struct Slot_8238E6E0 {
    Map_8238E6E0 **entries; /* 0x0 */
    char pad4[0xc];
    int current; /* 0x10 */
} Slot_8238E6E0;

typedef struct Slots_8238E6E0 {
    Slot_8238E6E0 **items; /* 0x0 */
} Slots_8238E6E0;

typedef struct Actor_8238E6E0 {
    char pad0[0x28];
    int handle; /* 0x28 */
    char pad2C[0xa8];
    int ready; /* 0xd4 */
} Actor_8238E6E0;

typedef struct Ref_8238E6E0 {
    Actor_8238E6E0 *actor; /* 0x0 */
    void *count;           /* 0x4 */
} Ref_8238E6E0;

typedef struct RefList_8238E6E0 {
    Ref_8238E6E0 *begin; /* 0x0 */
    Ref_8238E6E0 *end;   /* 0x4 */
} RefList_8238E6E0;

typedef struct Game_8238E6E0 {
    char pad0[0x8];
    Slots_8238E6E0 *slots; /* 0x8 */
    char padC[0x9c];
    RefList_8238E6E0 *sleepers; /* 0xa8 */
    char padAC[0xd8];
    Ref_8238E6E0 *playersBegin; /* 0x184 */
    Ref_8238E6E0 *playersEnd;   /* 0x188 */
    char pad18C[0x24];
    Ref_8238E6E0 leader; /* 0x1b0 */
    char pad1B8[0x2c];
    int currentSlot; /* 0x1e4 */
    char pad1E8[0x8];
    int finishedSlot; /* 0x1f0 */
} Game_8238E6E0;

typedef struct Self_8238E6E0 {
    char pad0[0x8];
    Game_8238E6E0 *game; /* 0x8 */
    void *camera;        /* 0xc */
    char pad10[0x4];
    float sleepTimer; /* 0x14 */
} Self_8238E6E0;

extern unsigned int fn_82373530(Game_8238E6E0 *game);
extern Node_8238E6E0 *fn_822ABA88(Map_8238E6E0 *map, unsigned int key);
extern void fn_824C8210(void *camera, __vector4 position);
extern void fn_8228E658(Ref_8238E6E0 *dst, Ref_8238E6E0 *src);
extern void fn_82359698(Game_8238E6E0 *game, int mode);
extern void fn_824C97F0(int handle, char *message);

static __forceinline int CountDown(float *timer, float dt)
{
    float left = *timer - dt;

    *timer = -left >= 0.0f ? 0.0f : left;
    return *timer == 0.0f;
}

void fn_8238E6E0(Self_8238E6E0 *self, float dt)
{
    Game_8238E6E0 *game;
    Slot_8238E6E0 *slot;
    Node_8238E6E0 *node;
    Ref_8238E6E0 *ref;
    Ref_8238E6E0 *end;

    game = self->game;
    slot = game->slots->items[game->currentSlot];
    node = fn_822ABA88(slot->entries[slot->current], fn_82373530(game));
    fn_824C8210(self->camera, node->position);
    if (node->finished != 0) {
        for (ref = game->playersBegin; ref != game->playersEnd; ref++) {
            if (ref->actor->ready == 0) {
                fn_8228E658(&game->leader, game->playersBegin);
                break;
            }
        }
        game->finishedSlot = game->currentSlot;
        fn_82359698(self->game, 3);
    }
    if (*(unsigned int *)&self->sleepTimer != 0 && CountDown(&self->sleepTimer, dt)) {
        ref = self->game->sleepers->begin;
        end = self->game->sleepers->end;
        for (; ref != end; ref++) {
            fn_824C97F0(ref->actor->handle, "Sleep");
        }
    }
}
