typedef struct { float v[4]; } Vec4;
typedef struct { unsigned int pad : 15; unsigned int flag : 1; unsigned int rest : 16; } Bits;
typedef struct Dev Dev;
struct Dev { void (**vt)(); };
typedef struct { char pad[0x1ac]; Dev *dev; } Ctx;
typedef struct {
    Ctx *ctx;
    int x4;
    int x8;
    int xc;
    char pad[0x30 - 0x10];
    union {
        Vec4 vecs[4];
        struct { char pad2[0x40]; int x70; char pad3[4]; Bits bits[1]; } s;
    } u;
} Draw;
typedef struct { char pad[0x10]; int idx; } Obj;

void fn_82622F28(Obj *o, Draw *d, int arg)
{
    Dev *dev = d->ctx->dev;
    Bits b = d->u.s.bits[o->idx];
    ((void (*)(Dev *, int, int, int, Vec4 *, unsigned int, int))dev->vt[1])(
        dev, arg, d->x4, d->xc >> 1, &d->u.vecs[o->idx], b.flag, d->u.s.x70);
}
