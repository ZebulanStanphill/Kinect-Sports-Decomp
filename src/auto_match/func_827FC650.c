#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

typedef struct Key_827FC650 {
    __vector4 rotation;
    __vector4 position;
    __vector4 scale;
} Key_827FC650;

extern unsigned short fn_827F7210(void *pose);
extern void fn_827F6950(void *pose, Key_827FC650 **keys);
extern void fn_82A1D9A8(void *dst, int value, unsigned int size);
extern __vector4 fn_8250D648(__vector4 q0, __vector4 q1, __vector4 t);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v;
    v.w = value;
    return __vspltw(v, 3);
}

void fn_827FC650(void *a, void *b, void *out, float t)
{
    __vector4 vt = Replicate(t);
    int count = fn_827F7210(a);
    Key_827FC650 *ka;
    Key_827FC650 *kb;
    Key_827FC650 *ko;
    char *start;
    int size;
    unsigned int prefetch;
    unsigned short i;

    fn_827F6950(a, &ka);
    fn_827F6950(b, &kb);
    fn_827F6950(out, &ko);
    __dcbt(0, ka);
    __dcbt(0, kb);
    __dcbt(0x80, ka);
    __dcbt(0x80, kb);
    start = (char *)(((unsigned int)ko + 0x7f) & ~0x7f);
    size = (char *)ko + count * sizeof(Key_827FC650) - start;
    if (size >= 0x80 && ko != ka && ko != kb)
        fn_82A1D9A8(start, 0, size & ~0x7f);
    prefetch = 0x80;
    for (i = 0; i < count; i++, ka++, kb++, ko++) {
        __vector4 aPos;
        __vector4 aScale;
        __vector4 dPos;
        __vector4 dScale;

        if (prefetch >= 0x80) {
            prefetch -= 0x80;
            __dcbt(0x100, ka);
            __dcbt(0x100, kb);
        }
        aPos = ka->position;
        aScale = ka->scale;
        dPos = __vsubfp(kb->position, aPos);
        dScale = __vsubfp(kb->scale, aScale);
        ko->rotation = fn_8250D648(ka->rotation, kb->rotation, vt);
        ko->position = __vmaddfp(vt, dPos, aPos);
        ko->scale = __vmaddfp(vt, dScale, aScale);
        prefetch += sizeof(Key_827FC650);
    }
}
