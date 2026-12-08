typedef struct Animation_822B83D0 Animation_822B83D0;
typedef struct Owner_822B83D0 Owner_822B83D0;
typedef struct Source_822B83D0 Source_822B83D0;

typedef struct AnimationList_822FB2C8 {
    Source_822B83D0 **begin;
    Source_822B83D0 **end;
    Source_822B83D0 **capacity;
} AnimationList_822FB2C8;

typedef struct Picker_822FB2C8 {
    char pad0[0x54];
    Owner_822B83D0 *owner; /* 0x54 */
    void **catalog;        /* 0x58 */
    char pad5c[0x1c];

    union {
        char buffer[16];
        const char *pointer;
    } name; /* 0x78 */

    unsigned int length;   /* 0x88 */
    unsigned int capacity; /* 0x8c */
    char pad90[4];
    int started; /* 0x94 */
} Picker_822FB2C8;

extern AnimationList_822FB2C8 *fn_8255FD70(AnimationList_822FB2C8 *, void *, const char *);
extern Animation_822B83D0 *fn_822B83D0(Owner_822B83D0 *, Source_822B83D0 *);
extern void fn_8265CA20(int);
extern unsigned int lbl_83265A28;
extern const float lbl_821CA45C[2];

void fn_822FB2C8(Picker_822FB2C8 *self)
{
    AnimationList_822FB2C8 choices;
    Source_822B83D0 **begin;
    unsigned int capacity = self->capacity;
    void **catalog = self->catalog;
    const char *name = self->name.buffer;

    if (capacity >= 16) {
        name = self->name.pointer;
    }
    fn_8255FD70(&choices, *catalog, name);
    {
        union {
            unsigned int bits;
            float value;
        } random;

        unsigned int seed;
        int count;
        float fraction;
        int index;
        seed = lbl_83265A28 * 1664525u + 1013904223u;
        lbl_83265A28 = seed;
        random.bits = (seed & 0x7fffff) | 0x3f800000;
        begin = choices.begin;
        count = choices.end - begin;
        fraction = random.value - lbl_821CA45C[1];
        index = (int)((float)count * fraction);
        fn_822B83D0(self->owner, begin[index]);
    }
    self->started = 1;
    if (begin != 0) {
        fn_8265CA20((int)begin);
    }
}
