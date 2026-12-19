typedef struct Item_8238D3A0 {
    char pad0[0x2b0];
    unsigned int enabled;
    char pad2b4[0x2fc - 0x2b4];
    float timer;
} Item_8238D3A0;

typedef struct List_8238D3A0 {
    char pad0[8];
    unsigned int count;
} List_8238D3A0;

typedef struct Lists_8238D3A0 {
    List_8238D3A0 **entries;
    char pad4[12];
    int current;
} Lists_8238D3A0;

typedef struct Manager_8238D3A0 {
    char pad0[4];
    Lists_8238D3A0 *lists;
} Manager_8238D3A0;

typedef struct Game_8238D3A0 {
    char pad0[8];
    Manager_8238D3A0 **manager;
} Game_8238D3A0;

typedef struct State_8238D3A0 State_8238D3A0;

typedef struct Vtable_8238D3A0 {
    char pad0[0x98];
    int (*vf98)(State_8238D3A0 *);
} Vtable_8238D3A0;

struct State_8238D3A0 {
    Vtable_8238D3A0 *vt;
    char pad4[4];
    Game_8238D3A0 *game;
    char padC[0x20 - 0xc];
    float elapsed;
    unsigned int first;
    int progress;
};

extern Item_8238D3A0 *fn_822ABA88(List_8238D3A0 *list, unsigned int index);
extern const float lbl_82192730[];

static __forceinline List_8238D3A0 *CurrentList(Game_8238D3A0 *game)
{
    Lists_8238D3A0 *lists = (*game->manager)->lists;
    return lists->entries[lists->current];
}

void fn_8238D3A0(State_8238D3A0 *self, unsigned int first)
{
    Game_8238D3A0 *game = self->game;
    unsigned int count;
    unsigned int i;
    self->first = first;
    self->progress = 0;
    count = CurrentList(game)->count;
    if (count != 0) {
        float reset = lbl_82192730[1];
        i = 0;
        do {
            Item_8238D3A0 *item = fn_822ABA88(CurrentList(game), i);
            if (!self->vt->vf98(self)) {
                item->enabled = i >= first;
            }
            item->timer = reset;
            ++i;
        } while (i < count);
    }
    self->elapsed = 0.0f;
}
