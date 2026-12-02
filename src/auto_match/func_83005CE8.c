struct Iface_83005CE8;

typedef struct {
    char pad[0x94];
    void (*f94)(struct Iface_83005CE8 *, unsigned short);
} Vt_83005CE8;

typedef struct Iface_83005CE8 {
    Vt_83005CE8 *vt;
} Iface_83005CE8;

typedef struct {
    char pad0[0x4];
    Iface_83005CE8 *x4;
} Hold_83005CE8;

typedef struct {
    char pad0[0x10];
    Iface_83005CE8 *f10;
    Iface_83005CE8 *f14;
    short pad18;
    unsigned short cnt;
    char pad1c[0x44 - 0x1c];
    Hold_83005CE8 *f44;
} Obj_83005CE8;

void fn_83005CE8(Obj_83005CE8 *o, unsigned short flags)
{
    Iface_83005CE8 *p;
    o->cnt = o->cnt + 1;
    if ((flags & 1) != 0) {
        p = o->f14;
        if (p != 0) {
            flags = flags & 0xfffe;
            p->vt->f94(p, 3);
        }
    }
    if ((flags & 2) != 0 && o->f44 != 0) {
        if (o->f44->x4 != 0) {
            flags = flags & 0xfffd;
            o->f44->x4->vt->f94(o->f44->x4, 3);
        }
    }
    p = o->f10;
    if (p != 0)
        p->vt->f94(p, flags);
}
