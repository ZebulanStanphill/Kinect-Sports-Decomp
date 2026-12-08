#include <math.h>

typedef struct Key_823B3BA8 {
    char pad0[0x10];
    float time; /* 0x10 */
    char pad14[0xc];
} Key_823B3BA8;

typedef struct KeyVector_823B3BA8 {
    Key_823B3BA8 *first; /* 0x00 */
    Key_823B3BA8 *last;  /* 0x04 */
    Key_823B3BA8 *end;   /* 0x08 */
} KeyVector_823B3BA8;

typedef struct Track_823B3BA8 {
    KeyVector_823B3BA8 *keys; /* 0x00 */
} Track_823B3BA8;

extern __declspec(noreturn) void fn_82F622E0(const char *message);

static __forceinline unsigned int Size(const KeyVector_823B3BA8 *v)
{
    return v->last - v->first;
}

static __forceinline Key_823B3BA8 *At(KeyVector_823B3BA8 *v, unsigned int index)
{
    if (Size(v) <= index)
        fn_82F622E0("invalid vector<T> subscript");
    return &v->first[index];
}

/* Returns the key at the given time, or the nearest one when none lies within the tolerance. */
Key_823B3BA8 *fn_823B3BA8(Track_823B3BA8 *self, float time)
{
    KeyVector_823B3BA8 *keys = self->keys;
    unsigned int best = 0;
    unsigned int i = 0;
    float bestDistance = 3.402823466e+38f;

    for (i = 0; i < Size(keys); i++) {
        float distance = fabsf(At(keys, i)->time - time);
        float keyTime = At(keys, i)->time;

        if (keyTime >= time - 1.0e-05f && keyTime <= time + 1.0e-05f) {
            best = i;
            break;
        }
        if (distance < bestDistance) {
            best = i;
            bestDistance = distance;
        }
    }
    return At(keys, best);
}
