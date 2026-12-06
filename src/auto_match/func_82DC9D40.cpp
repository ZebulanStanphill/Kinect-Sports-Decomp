#include "havok/hkBaseTypes.h"

struct Filter_82DC9D40 {
    char pad0[0x30];
    char disabledPairs[1]; /* 0x30 */
};

extern "C" hkBool fn_82CEAA40(void *pairs, hkUint64 key);

static inline hkUint64 PairKey(const void *a, const void *b)
{
    hkUint64 keyA = (hkUint64)a;
    hkUint64 keyB = (hkUint64)b;
    if (keyA < keyB) {
        return (keyA << 32) + keyB;
    }
    return (keyB << 32) + keyA;
}

extern "C" hkBool fn_82DC9D40(Filter_82DC9D40 *self, const void *a, const void *b)
{
    if (a != 0 && b != 0) {
        if (fn_82CEAA40(self->disabledPairs, PairKey(a, b))) {
            return false;
        }
        return true;
    }
    return true;
}
