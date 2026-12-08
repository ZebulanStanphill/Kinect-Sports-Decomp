typedef struct Item_822FA7A0 {
    unsigned char pad0[0x20];
    float value; /* 0x20 */
} Item_822FA7A0;

typedef struct List_822FA7A0 {
    Item_822FA7A0 **items; /* 0x00 */
    unsigned char pad4[0xc];
    int index;             /* 0x10 */
} List_822FA7A0;

typedef struct Lists_822FA7A0 {
    List_822FA7A0 **pair; /* 0x00 */
} Lists_822FA7A0;

typedef struct Stats_822FA7A0 {
    unsigned char pad0[0x15c];
    int offset;            /* 0x15c */
    unsigned int count;    /* 0x160 */
} Stats_822FA7A0;

typedef struct Extra_822FA7A0 {
    unsigned char pad0[0x178];
    float threshold; /* 0x178 */
} Extra_822FA7A0;

typedef struct Game_822FA7A0 {
    unsigned char pad0[0x8];
    Lists_822FA7A0 *lists;  /* 0x008 */
    unsigned char padC[0x16c];
    int mode;               /* 0x178 */
    unsigned char pad17C[0x68];
    Extra_822FA7A0 *extra;  /* 0x1e4 */
    unsigned char pad1E8[0xf0];
    Stats_822FA7A0 *stats;  /* 0x2d8 */
} Game_822FA7A0;

typedef struct Object_822FA7A0 {
    unsigned char pad0[0x4];
    Game_822FA7A0 *game; /* 0x04 */
} Object_822FA7A0;

extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern unsigned int lbl_83265A28;

static __forceinline float Progress_822FA7A0(Game_822FA7A0 *game, float limit)
{
    List_822FA7A0 *list;
    int value;
    unsigned int count;

    list = game->lists->pair[0];
    value = (int)list->items[list->index]->value;
    count = game->stats->count;
    if (game->mode == 1) {
        value = game->stats->offset + value;
    }
    return fn_82539560((float)value, 0.0f, (float)count, 0.0f, limit);
}

float fn_822FA7A0(Object_822FA7A0 *self)
{
    union {
        unsigned int bits;
        float value;
    } random;
    float roll;
    float progress;

    progress = Progress_822FA7A0(self->game, 1.0f);
    if ((int)self->game->extra != 0) {
        if (self->game->extra->threshold > progress) {
            return -1.0f;
        }
    }
    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    roll = random.value - 1.0f;
    if (roll < Progress_822FA7A0(self->game, 0.9f)) {
        return 1.0f;
    }
    return 0.0f;
}
