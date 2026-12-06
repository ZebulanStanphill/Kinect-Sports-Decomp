#include "xdk/vectorintrinsics.h"

extern const __vector4 lbl_8217D960; /* (1, 1, 1, 1) */

typedef struct Entry_82A83D28 {
    char pad0[0x30];
    __vector4 first; /* 0x30 */
    char pad40[0x10];
    __vector4 scale; /* 0x50 */
} Entry_82A83D28;

typedef struct Set_82A83D28 {
    int count;
    Entry_82A83D28 *entries;
} Set_82A83D28;

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v;
    v.w = value;
    v.z = value;
    v.y = value;
    v.x = value;
    return v;
}

void fn_82A83D28(const __vector4 *targets, Set_82A83D28 *set, float amount)
{
    __vector4 one;
    int i;

    if (amount < 0.0f) {
        amount = 0.0f;
    } else if (amount > 1.0f) {
        amount = 1.0f;
    }
    one = lbl_8217D960;
    for (i = set->count - 1; i >= 0; i--) {
        __vector4 blend = __vmaddfp(__vsubfp(targets[i], one), Replicate(amount), one);
        Entry_82A83D28 *entry = &set->entries[i];
        entry->scale = __vmulfp(entry->scale, blend);
    }
    set->entries[0].first =
        __vmulfp(set->entries[0].first, __vmaddfp(__vsubfp(targets[0], one), Replicate(amount), one));
}
