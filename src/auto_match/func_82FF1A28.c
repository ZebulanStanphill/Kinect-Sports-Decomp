typedef struct Key_82FF1A28 {
    int id;
    unsigned int kind;
} Key_82FF1A28;

typedef struct Gain_82FF1A28 {
    Key_82FF1A28 key;
    float factor;
} Gain_82FF1A28;

typedef struct Gains_82FF1A28 {
    Gain_82FF1A28 *first;
    Gain_82FF1A28 *last;
} Gains_82FF1A28;

typedef struct Iter_82FF1A28 {
    Gain_82FF1A28 *ptr;
} Iter_82FF1A28;

typedef struct Voice_82FF1A28 {
    char pad0[0x1c];
    Gains_82FF1A28 gains; /* 0x1c */
} Voice_82FF1A28;

extern void fn_82FF0250(Voice_82FF1A28 *self);
extern void fn_82FF2248(Iter_82FF1A28 *out, Gains_82FF1A28 *gains, Key_82FF1A28 key);
extern Iter_82FF1A28 *fn_82FF22B8(Iter_82FF1A28 *out, Gains_82FF1A28 *gains, Iter_82FF1A28 *where);
extern float *fn_82FF2510(Gains_82FF1A28 *gains, Key_82FF1A28 key, float factor);

int fn_82FF1A28(Voice_82FF1A28 *self, Key_82FF1A28 *key, unsigned char factor)
{
    int result;

    if (factor != 0xff) {
        result = (fn_82FF2510(&self->gains, *key, (float)factor) == 0) + 1;
    } else {
        Iter_82FF1A28 it;
        Iter_82FF1A28 next;
        fn_82FF2248(&it, &self->gains, *key);
        if (it.ptr != self->gains.last) {
            fn_82FF22B8(&next, &self->gains, &it);
        }
        result = 1;
    }
    fn_82FF0250(self);
    return result;
}
