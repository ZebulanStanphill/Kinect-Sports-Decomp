typedef struct SP_82395888 {
    void *first;
    void *second;
} SP_82395888;

typedef struct Node_825604A0 Node_825604A0;

typedef struct State_82395888 {
    char pad0[0x10];
    int item; /* 0x10 */
    char pad14[0xc];
    unsigned int action[131]; /* 0x20 */
    int active;               /* 0x22c */
} State_82395888;

typedef struct Slot_82395888 {
    State_82395888 *first;
    void *second;
} Slot_82395888;

typedef struct Target_82395888 {
    char pad0[0x48];
    int value; /* 0x48 */
} Target_82395888;

typedef struct Body_82395888 {
    char pad0[0x10];
    float scale; /* 0x10 */
} Body_82395888;

typedef struct Actor_82395888 {
    char pad0[0x20];
    Body_82395888 *body; /* 0x20 */
    char pad24[0xf8 - 0x24];
    Target_82395888 *left;  /* 0xf8 */
    Target_82395888 *right; /* 0xfc */
} Actor_82395888;

typedef struct ActorList_82395888 {
    Actor_82395888 **begin;
    Actor_82395888 **end;
} ActorList_82395888;

typedef struct ItemList_82395888 {
    void **begin;
    void **end;
} ItemList_82395888;

typedef struct ItemLists_82395888 {
    ItemList_82395888 **begin;
    ItemList_82395888 **end;
} ItemLists_82395888;

typedef struct Config_82395888 {
    int unused;
    unsigned char enabled;
} Config_82395888;

typedef struct Game_82395888 {
    char pad0[0x8];
    ItemLists_82395888 *items; /* 0x8 */
    char padC[0x20 - 0xc];
    ActorList_82395888 **groupsBegin; /* 0x20 */
    ActorList_82395888 **groupsEnd;   /* 0x24 */
    char pad28[0x30 - 0x28];
    Slot_82395888 *slotsBegin; /* 0x30 */
    Slot_82395888 *slotsEnd;   /* 0x34 */
    char pad38[0xcc - 0x38];
    int side; /* 0xcc */
    char padD0[0x174 - 0xd0];
    void *world; /* 0x174 */
    int pad178;
    char settings[8]; /* 0x17c */
    int value184;     /* 0x184 */
    int value188;     /* 0x188 */
    char pad18C[0x198 - 0x18c];
    char timer[4]; /* 0x198 */
    int timerId;   /* 0x19c */
    char pad1A0[0x2dc - 0x1a0];
    void **worldSlot; /* 0x2dc */
    int pad2E0;
    void *system; /* 0x2e4 */
    char pad2E8[0x83c - 0x2e8];
    SP_82395888 player; /* 0x83c */
    char pad844[0xbb0 - 0x844];
    char extra[4]; /* 0xbb0 */
} Game_82395888;

typedef struct Visitor_82395888 {
    const void *vt;
    Game_82395888 *game;
    SP_82395888 player;
    int value184;
    int value188;
    void *extra;
} Visitor_82395888;

extern void *fn_8265C9E0(unsigned int size);
extern void *fn_823A10B0(void *mem, void *world, void *settings);
extern int fn_8251F720(void *timer, int flags);
extern void fn_82396F50(Game_82395888 *game);
extern unsigned char fn_8223AAC0(void *counter);
extern void fn_822315A0(void *counter);
extern void fn_822ABBF0(void *item, Visitor_82395888 *visitor);
extern void fn_82398250(Game_82395888 *game, int flags);
extern Config_82395888 *lbl_832975B0;
extern Config_82395888 *fn_82250A18(void);
extern void fn_82366AE8(State_82395888 *state, int on);
extern int fn_824CCD80(int item);
extern void fn_825603C8(int handle, unsigned int *action, int flags);
extern void fn_825604A0(Node_825604A0 *node);
extern const char lbl_821B5184[];

static __forceinline void Assign_82395888(SP_82395888 *dst, SP_82395888 *src)
{
    void *rc, *p;

    dst->first = 0;
    dst->second = 0;
    rc = src->second;
    p = src->first;
    if (rc != 0 && fn_8223AAC0(rc) != 0) {
        if (dst->second != 0) {
            fn_822315A0(dst->second);
        }
        dst->second = rc;
        dst->first = p;
    }
}

static __forceinline void Stop_82395888(State_82395888 *state)
{
    if (state->active != 0) {
        fn_825604A0((Node_825604A0 *)state->action);
        state->active = 0;
    }
}

void fn_82395888(Game_82395888 *game)
{
    void *world = game->world;
    void *mem = fn_8265C9E0(0x30);
    void **slot;
    SP_82395888 player;
    Visitor_82395888 visitor;
    ItemLists_82395888 *lists;
    ItemList_82395888 **list;
    void **item;
    ActorList_82395888 **group;
    Actor_82395888 **actor;
    float scale;

    game->system = mem != 0 ? fn_823A10B0(mem, world, game->settings) : 0;
    slot = game->worldSlot;
    if (*slot != 0) {
        *slot = 0;
    }
    *slot = world;
    game->timerId = fn_8251F720(game->timer, 0);
    fn_82396F50(game);
    Assign_82395888(&player, &game->player);
    visitor.game = game;
    visitor.vt = lbl_821B5184;
    Assign_82395888(&visitor.player, &player);
    visitor.value184 = game->value184;
    visitor.value188 = game->value188;
    visitor.extra = game->extra;
    if (player.second != 0) {
        fn_822315A0(player.second);
    }
    lists = game->items;
    for (list = lists->begin; list < lists->end; list++) {
        ItemList_82395888 *items = *list;

        for (item = items->begin; item < items->end; item++) {
            fn_822ABBF0(*item, &visitor);
        }
    }
    for (group = game->groupsBegin; group != game->groupsEnd; group++) {
        ActorList_82395888 *groupVal = *group;
        for (actor = (groupVal)->begin; actor != (groupVal)->end; actor++) {
            Actor_82395888 *a = *actor;

            if (a->left != 0) {
                a->left->value = 0;
            }
            if (a->right != 0) {
                a->right->value = 0;
            }
            (*actor)->body->scale = 3.1415927f;
        }
    }
    fn_82398250(game, 0);
    if ((unsigned int)(game->groupsBegin[0]->end - game->groupsBegin[0]->begin) > 1 ||
        (unsigned int)(game->groupsBegin[1]->end - game->groupsBegin[1]->begin) > 1) {
        Config_82395888 *config = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
        State_82395888 *state;

        if (config->enabled) {
            if (game->slotsEnd - game->slotsBegin != 4) {
                goto done;
            }
            fn_82366AE8(game->slotsBegin[0].first, game->side == 0);
            Stop_82395888(game->slotsBegin[1].first);
            fn_82366AE8(game->slotsBegin[2].first, game->side == 1);
            state = game->slotsBegin[3].first;
        } else {
            if ((unsigned int)(game->slotsEnd - game->slotsBegin) <= 1) {
                goto done;
            }
            state = game->slotsBegin[0].first;
            if (state->active != 1) {
                fn_825603C8(fn_824CCD80(state->item), state->action, 1);
                state->active = 1;
            }
            state = game->slotsBegin[1].first;
        }
        Stop_82395888(state);
    }
done:
    if (visitor.player.second != 0) {
        fn_822315A0(visitor.player.second);
    }
}
