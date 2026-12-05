#include "xdk/vectorintrinsics.h"

/* Swaps the vector and the float of two 32-byte entries through their accessors. */
typedef struct Entry_83076E58 {
    __vector4 v;  /* 0x00 */
    float weight; /* 0x10 */
    char pad[0xc];
} Entry_83076E58;

extern void fn_83075D30(__vector4 *out, Entry_83076E58 *entries, int i);
extern float fn_83075D40(Entry_83076E58 *entries, int i);
extern void fn_83075D80(Entry_83076E58 *entries, int i, __vector4 v);
extern void fn_83075D90(Entry_83076E58 *entries, int i, float value);

void fn_83076E58(Entry_83076E58 *entries, int a, int b)
{
    __vector4 va;
    __vector4 vb;
    float wa;
    float wb;

    fn_83075D30(&va, entries, a);
    fn_83075D30(&vb, entries, b);
    wa = fn_83075D40(entries, a);
    wb = fn_83075D40(entries, b);
    fn_83075D80(entries, a, vb);
    fn_83075D80(entries, b, va);
    fn_83075D90(entries, a, wb);
    fn_83075D90(entries, b, wa);
}
