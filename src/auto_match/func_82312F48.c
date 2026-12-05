typedef struct Cfg_82312F48 {
    int pad00;
    unsigned char enabled; /* 0x04 */
} Cfg_82312F48;

typedef struct List_82312F48 {
    int *begin; /* 0x0 */
    int *end;   /* 0x4 */
} List_82312F48;

typedef struct Range_82312F48 {
    float min; /* 0x0 */
    float max; /* 0x4 */
} Range_82312F48;

typedef struct Busy_82312F48 {
    char pad0[0xc];
    Range_82312F48 delay; /* 0x0c */
} Busy_82312F48;

typedef struct Player_82312F48 {
    char pad0[0x8];
    Range_82312F48 idleDelay; /* 0x08 */
    char pad10[0x8c];
    Busy_82312F48 busy; /* 0x9c */
    char padB0[0x12c - 0xb0];
} Player_82312F48;

typedef struct Data_82312F48 {
    char pad0[0x20];
    List_82312F48 **lists; /* 0x20 */
    char pad24[0x540 - 0x24];
    Player_82312F48 players[8]; /* 0x540 */
} Data_82312F48;

typedef struct Entry_82312F48 {
    char pad0[0x2c];
    int list; /* 0x2c */
} Entry_82312F48;

typedef struct Obj_82312F48 {
    char pad0[0x24];
    int pending; /* 0x24 */
    float delay; /* 0x28 */
} Obj_82312F48;

extern Cfg_82312F48 *lbl_832975B0;
extern Cfg_82312F48 *fn_82250A18(void);
extern int fn_823CC7A0(void);
extern unsigned int lbl_83265A28;

static __forceinline unsigned int Size(const List_82312F48 *list)
{
    return list->end - list->begin;
}

static __forceinline float RandomBits(void)
{
    union {
        unsigned int u;
        float f;
    } bits;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    bits.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return bits.f;
}

static __forceinline float RandomRange(float lo, float hi)
{
    return lo + (hi - lo) * (RandomBits() - 1.0f);
}

int fn_82312F48(Obj_82312F48 *self, Data_82312F48 *data, Entry_82312F48 *entry, unsigned int active)
{
    List_82312F48 *list;
    Player_82312F48 *player;
    Cfg_82312F48 *c;
    float delay;

    if (active != 0) {
        list = data->lists[entry->list];
        if (Size(list) > 0) {
            Busy_82312F48 *busy = &data->players[fn_823CC7A0()].busy;

            c = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
            if (c->enabled != 0) {
                delay = busy->delay.max;
            } else {
                delay = RandomRange(busy->delay.min, busy->delay.max);
            }
        } else {
            player = &data->players[fn_823CC7A0()];
            c = lbl_832975B0 ? lbl_832975B0 : fn_82250A18();
            if (c->enabled != 0) {
                delay = player->idleDelay.max;
            } else {
                delay = RandomRange(player->idleDelay.min, player->idleDelay.max);
            }
        }
        self->delay = delay;
        self->pending = 0;
        return 1;
    }
    return 0;
}
