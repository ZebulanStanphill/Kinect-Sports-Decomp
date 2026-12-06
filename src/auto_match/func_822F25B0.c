typedef struct Pair_822F25B0 {
    int first;  /* 0x00 */
    int second; /* 0x04 */
} Pair_822F25B0;

typedef struct Item_822F25B0 {
    char pad0[0x10];
    int id; /* 0x10 */
} Item_822F25B0;

typedef struct Team_822F25B0 {
    Item_822F25B0 **items; /* 0x00 */
    char pad4[0x10 - 0x4];
    int current; /* 0x10 */
} Team_822F25B0;

typedef struct Result_822F25B0 {
    char pad0[0x28];
    int value; /* 0x28 */
} Result_822F25B0;

struct Selector_822F25B0;

typedef struct SelectorVtbl_822F25B0 {
    char pad0[0x18];
    int (*index)(struct Selector_822F25B0 *self);  /* 0x18 */
    int (*choice)(struct Selector_822F25B0 *self); /* 0x1c */
} SelectorVtbl_822F25B0;

typedef struct Selector_822F25B0 {
    SelectorVtbl_822F25B0 *vtbl;
} Selector_822F25B0;

typedef struct Game_822F25B0 {
    char pad0[0x8];
    Team_822F25B0 ***teams; /* 0x008 */
    char padc[0x178 - 0xc];
    int mode; /* 0x178 */
    char pad17c[0x1e4 - 0x17c];
    void *context; /* 0x1e4 */
    char pad1e8[0x2e0 - 0x1e8];
    Selector_822F25B0 *selector; /* 0x2e0 */
} Game_822F25B0;

typedef struct Player_822F25B0 {
    char pad0[0x24];
    int locked; /* 0x24 */
    int value;  /* 0x28 */
    int itemId; /* 0x2c */
    char pad30[0x110 - 0x30];
    void *sink; /* 0x110 */
} Player_822F25B0;

typedef struct Watcher_822F25B0 {
    char pad0[0x8];
    char body[0x28]; /* 0x08 */
} Watcher_822F25B0;

typedef struct Step_822F25B0 {
    char pad0[0x4];
    unsigned int state; /* 0x04 */
    char pad8[0xc - 0x8];
    Player_822F25B0 *player; /* 0x0c */
    Game_822F25B0 *game;     /* 0x10 */
    char pad14[0x24 - 0x14];
    Watcher_822F25B0 *watcher; /* 0x24 */
} Step_822F25B0;

/* fn_822ABA88 looks a key up in a std::map<unsigned int, unsigned int> and returns its value. */
extern unsigned int fn_822ABA88(Item_822F25B0 *map, unsigned int key);
extern void fn_822AF138(void *sink, int event);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_8265CA20(void *memory);
extern Watcher_822F25B0 *fn_823B3908(void *memory, void *context);
extern void fn_822C16B8(void *body);

void fn_822F25B0(Step_822F25B0 *self)
{
    Pair_822F25B0 *pair = (Pair_822F25B0 *)self->watcher;
    unsigned int state = self->state;
    int ready;
    int index;
    Team_822F25B0 *team;
    Item_822F25B0 *item;
    Player_822F25B0 *player;
    int choice;
    void *memory;
    Watcher_822F25B0 *created;
    Watcher_822F25B0 *old;

    switch (state) {
    case 7:
        ready = pair->second;
        break;
    case 8:
        ready = pair->first;
        break;
    default:
        ready = pair->first != 0 || pair->second != 0;
        break;
    }
    if (ready == 0) {
        return;
    }
    if (self->game->mode == 2) {
        return;
    }
    if (state != 8 && state != 7) {
        index = self->game->selector->vtbl->index(self->game->selector);
        team = (*self->game->teams)[index];
        choice = self->game->selector->vtbl->choice(self->game->selector);
        item = team->items[team->current];
        player = self->player;
        if (player->itemId == item->id) {
            if (player->value != ((Result_822F25B0 *)fn_822ABA88(item, choice))->value &&
                player->locked == 0) {
                memory = fn_8265C9E0(0x30);
                if (memory != 0) {
                    created = fn_823B3908(memory, self->game->context);
                } else {
                    created = 0;
                }
                old = self->watcher;
                if (created != old) {
                    if (old != 0) {
                        fn_822C16B8(old->body);
                        fn_8265CA20(old);
                    }
                    self->watcher = created;
                }
            } else {
                fn_822AF138(player->sink, 9);
            }
        } else {
            fn_822AF138(player->sink, 7);
        }
    } else {
        fn_822AF138(self->player->sink, 9);
    }
}
