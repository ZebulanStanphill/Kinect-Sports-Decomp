typedef struct Rep_8238C880 Rep_8238C880;

typedef struct Ptr_8238C880 {
    void *ptr;
    Rep_8238C880 *rep;
} Ptr_8238C880;

typedef struct Item_8238C880 {
    void **maps;
    int pad4[3];
    int index;
} Item_8238C880;

typedef struct Player_8238C880 {
    unsigned char pad0[0x300];
    int busy;
} Player_8238C880;

typedef struct Game_8238C880 {
    unsigned char pad0[8];
    Item_8238C880 ***teams;
} Game_8238C880;

typedef struct Phase_8238C880 Phase_8238C880;

typedef struct PhaseVtbl_8238C880 {
    void *slots[28];
    float (*remaining)(Phase_8238C880 *self);
} PhaseVtbl_8238C880;

struct Phase_8238C880 {
    PhaseVtbl_8238C880 *vt;
    int pad4;
    Game_8238C880 *game;
    unsigned int count;
    int pad10;
    unsigned int limit;
    float delay;
    unsigned char pad1C[0x28 - 0x1c];
    unsigned int players;
};

extern void fn_822315A0(Rep_8238C880 *rep);
extern Player_8238C880 *fn_822ABA88(void *map, unsigned int key);
extern Ptr_8238C880 *fn_82374520(Ptr_8238C880 *out, Game_8238C880 *game);

int fn_8238C880(Phase_8238C880 *self)
{
    Ptr_8238C880 current;
    unsigned char active;
    Item_8238C880 *item;
    unsigned int i;
    unsigned int players;

    if (self->vt->remaining(self) > 0.0f) {
        active = fn_82374520(&current, self->game)->ptr != 0;
        if (current.rep != 0)
            fn_822315A0(current.rep);
        if (active)
            return 0;
        players = self->players;
        for (i = 0; i < players; i++) {
            item = (*self->game->teams)[1];
            if (fn_822ABA88(item->maps[item->index], i)->busy != 0)
                return 0;
        }
        return self->delay <= 0.0f;
    }
    return self->count >= self->limit;
}
