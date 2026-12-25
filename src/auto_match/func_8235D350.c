typedef struct Spot_8235D350 {
    char name[0x40]; /* 0x00 */
    int type;        /* 0x40 */
    int away;        /* 0x44 */
    int home;        /* 0x48 */
} Spot_8235D350;

typedef struct Game_8235D350 {
    char pad0[0x1ba4];
    Spot_8235D350 *spots;   /* 0x1ba4 */
    unsigned int spotCount; /* 0x1ba8 */
} Game_8235D350;

typedef struct Indices_8235D350 {
    unsigned int *first;
    unsigned int *last;
    unsigned int *end;
    char allocator[4];
} Indices_8235D350;

extern unsigned int lbl_83265A28;
extern void fn_8257A9F0(Indices_8235D350 *indices, const unsigned int *value);
extern void fn_8265CA20(void *block);

static __forceinline int RandomIndex_8235D350(int size)
{
    union {
        unsigned int u;
        float f;
    } random;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    random.u = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (int)((random.f - 1.0f) * (float)size);
}

/* Picks a spot of the given type for one side: the given one, or a random one. Returns its name. */
const char *fn_8235D350(Game_8235D350 *game, int type, int side, int useIndex, int index)
{
    unsigned int count = game->spotCount;
    Spot_8235D350 *spots = game->spots;
    Indices_8235D350 matches;
    int size;
    const char *name;
    matches.last = 0;
    matches.end = 0;
    matches.first = 0;
    {
        unsigned int i;

        for (i = 0; i < count; i++) {
            Spot_8235D350 *spot = &spots[i];

            if (spot->type == type && ((side == 0 && spot->home != 0) || (side == 1 && spot->away != 0))) {
                fn_8257A9F0(&matches, &i);
            }
        }
    }
    size = matches.last - matches.first;
    if (size == 0) {
        if (matches.first != 0) {
            fn_8265CA20(matches.first);
        }
        return "";
    }
    {
        unsigned int picked;

        if (useIndex != 0) {
            picked = matches.first[index];
        } else {
            picked = matches.first[RandomIndex_8235D350(size)];
        }
        name = spots[picked].name;
    }
    if (matches.first != 0) {
        fn_8265CA20(matches.first);
    }
    return name;
}
