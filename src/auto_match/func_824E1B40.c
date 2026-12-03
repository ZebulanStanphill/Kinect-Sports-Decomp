/* v77 is the game's reserved zero vector, read with __VMXGetReg (/QVMXReserve). */

#include "xdk/vectorintrinsics.h"

extern void *fn_8265C9E0(unsigned int size);
extern void fn_824D4E70(void *p, void *a, int b);
extern char lbl_821C1240[];
extern char lbl_821C112C[];

typedef struct {
    void *vt;
    char pad04[0x64];
    void *vt2;
    char pad6c[0x960 - 0x6c];
    unsigned char b960;
    unsigned char b961;
    char pad962[0xe];
    __vector4 vec;
    float f;
    char pad984[0xc];
} Obj_824E1B40;

Obj_824E1B40 *fn_824E1B40(void *unused, void *ctx)
{
    Obj_824E1B40 *p = fn_8265C9E0(0x990);
    if (p != 0) {
        fn_824D4E70(p, ctx, 0xb);
        p->f = 0.0f;
        p->vt = lbl_821C1240;
        p->vt2 = lbl_821C112C;
        p->vec = __VMXGetReg(77);
        p->b960 = 0;
        p->b961 = 0;
        return p;
    }
    return 0;
}
