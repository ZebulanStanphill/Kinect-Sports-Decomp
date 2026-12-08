#include "xdk/vectorintrinsics.h"

typedef struct Entry_82A84A00 {
    char data[0x60];
} Entry_82A84A00;

typedef struct Set_82A84A00 {
    int count;
    Entry_82A84A00 *entries;
} Set_82A84A00;

typedef struct Source_82A84A00 {
    int count;
    Entry_82A84A00 *entries;
    int pad[2];
    Entry_82A84A00 inlineEntries[0x48];
} Source_82A84A00;

extern Source_82A84A00 *fn_82A86BE8(Source_82A84A00 *source);
extern void fn_82A842B8(__vector4 *targets);
extern void fn_82A84308(__vector4 *targets);
extern void fn_82A83E00(__vector4 *targets);
extern void fn_82A84058(__vector4 *targets);
extern void fn_82A83F30(__vector4 *targets);
extern void fn_82A84188(__vector4 *targets);
extern void fn_82A83D28(const __vector4 *targets, Set_82A84A00 *set, float amount);
extern void *memcpy(void *dst, const void *src, unsigned int size);

void fn_82A84A00(Set_82A84A00 *set, unsigned char mode, float second, float first)
{
    __vector4 targets[0x48];
    Source_82A84A00 source;
    float amount;

    fn_82A86BE8(&source);
    set->count = source.count;
    memcpy(set->entries, source.entries, source.count * sizeof(Entry_82A84A00));
    if (first >= 0.0f) {
        amount = first;
        fn_82A842B8(targets);
    } else {
        amount = -first;
        fn_82A84308(targets);
    }
    fn_82A83D28(targets, set, amount);
    if (mode == 1) {
        if (second >= 0.0f) {
            amount = second;
            fn_82A83E00(targets);
        } else {
            amount = -second;
            fn_82A84058(targets);
        }
    } else if (mode == 2) {
        if (second > 0.0f) {
            amount = second;
            fn_82A83F30(targets);
        } else {
            amount = -second;
            fn_82A84188(targets);
        }
    } else {
        return;
    }
    fn_82A83D28(targets, set, amount);
}
