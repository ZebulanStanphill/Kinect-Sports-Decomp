/* v77 is the game's reserved zero vector, read with __VMXGetReg (/QVMXReserve). */

#include "xdk/vectorintrinsics.h"

typedef struct {
    int a[3];
    int pad0c;
    int b[3];
    int pad1c;
    __vector4 v20;
    __vector4 v30;
    int x40;
    int x44;
} Sub_824C93D8;

typedef struct {
    void *vt;
    char pad04[0x2c];
    Sub_824C93D8 sub; /* 0x30 */
    int x80;
} Obj_824C93D8;

typedef struct {
    char pad[0x48];
    int x48;
} Src_824C93D8;

extern void *fn_8265C9E0(unsigned int size);
extern void fn_82520D38(void *p, Src_824C93D8 *src);
extern char lbl_821C0AEC[];

static __forceinline void Zero3_824C93D8(int *v)
{
    v[0] = 0;
    v[1] = 0;
    v[2] = 0;
}

Obj_824C93D8 *fn_824C93D8(Src_824C93D8 *src)
{
    Obj_824C93D8 *p = fn_8265C9E0(0x90);
    if (p != 0) {
        fn_82520D38(p, src);
        p->vt = lbl_821C0AEC;
        {
            Sub_824C93D8 *s = &p->sub;
            Zero3_824C93D8(s->a);
            Zero3_824C93D8(s->b);
            {
                __vector4 zero = __VMXGetReg(77);
                s->v20 = zero;
            }
            s->x40 = 0;
            s->v30 = __VMXGetReg(77);
            s->x44 = 0;
        }
        p->x80 = src->x48;
        return p;
    }
    return 0;
}
