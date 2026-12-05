#include "havok/hkArray.h"

struct Pair_8308B6C0 {
    int a;
    int b;
};

struct Ent_8308B6C0 {
    char pad[0xc];
    int key; // +0xc: bit 0 set = an offset (key & ~1) to a list in the owner
};

extern "C" void fn_8308B6C0(char *self, const Ent_8308B6C0 *a, int value, const Ent_8308B6C0 *b,
                            hkArray<Pair_8308B6C0> *pairs)
{
    if ((b->key & 1) == 0) {
        Pair_8308B6C0 &pair = pairs->expandOne();
        pair.a = a->key;
        pair.b = b->key;
    } else {
        hkArray<unsigned short> *list = (hkArray<unsigned short> *)(self + (b->key & ~1) + 4);
        list->pushBack((unsigned short)value);
    }
}
