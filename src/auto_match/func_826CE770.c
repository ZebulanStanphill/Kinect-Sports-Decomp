typedef struct Obj_826CE770 Obj_826CE770;
typedef struct Vt_826CE770 {
    void *s0[7];
    void (*f1c)(Obj_826CE770 *self, const char *s);
    void *s1[2];
    void (*f28)(unsigned char *out, Obj_826CE770 *self);
} Vt_826CE770;
struct Obj_826CE770 {
    Vt_826CE770 *vt;
};

typedef struct Rec_826CE770 {
    char pad0[8];
    int f8;
    int padc;
    Obj_826CE770 *p10;
    Obj_826CE770 *p14;
    Obj_826CE770 *p18;
    Obj_826CE770 *p1c;
    Obj_826CE770 *p20;
    Obj_826CE770 *p24;
    Obj_826CE770 *p28;
    Obj_826CE770 *p2c;
    Obj_826CE770 *p30;
    unsigned char kind;
    unsigned char flags;
} Rec_826CE770;

extern int fn_826F66D8(Obj_826CE770 *o);
extern int fn_826F6828(Obj_826CE770 *o);
extern Rec_826CE770 *fn_826CC3C8(void *ctx, unsigned short k, int z);
extern Rec_826CE770 *fn_826CDA28(void *ctx, unsigned short k);

static Rec_826CE770 *pick(Rec_826CE770 *e)
{
    if (e->flags & 2)
        return 0;
    return e;
}

void fn_826CE770(Obj_826CE770 *o, void *ctx, int p3)
{
    int us;
    unsigned char c;
    Rec_826CE770 *e;
    Rec_826CE770 *r;
    unsigned char b[2];

    o->vt->f1c(o, "\n");
    us = fn_826F66D8(o);
    c = (unsigned char)fn_826F6828(o);
    e = fn_826CC3C8(ctx, (unsigned short)us, 0);
    if (e != 0)
        e = pick(e);
    if (e == 0) {
        r = fn_826CDA28(ctx, us);
        r->kind = c;
        r->p30 = o;
        r->p2c = o;
        r->p28 = o;
        r->p24 = o;
        r->p20 = o;
        r->p1c = o;
        r->p18 = o;
        r->p14 = o;
        r->p10 = o;
        r->f8 = p3;
        return;
    }
    switch (c) {
    case 1:
        o->vt->f28(&b[1], o);
        if (b[1] & 4) e->p14 = o;
        if (b[1] & 8) e->p18 = o;
        if (b[1] & 0x20) e->p1c = o;
        if (b[1] & 0x80) e->p20 = o;
        if (b[1] & 1) e->p24 = o;
        if (b[1] & 0x40) e->p28 = o;
        if (b[1] & 0x10) e->p2c = o;
        if (b[1] & 2) e->p30 = o;
        return;
    case 2:
        if (e->kind != 0)
            e->kind = 2;
        o->vt->f28(&b[0], o);
        if (b[0] & 4) e->p14 = o;
        if (b[0] & 8) e->p18 = o;
        if (b[0] & 0x20) e->p1c = o;
        if (b[0] & 0x80) e->p20 = o;
        if (b[0] & 1) e->p24 = o;
        if (b[0] & 0x40) e->p28 = o;
        if (b[0] & 0x10) e->p2c = o;
        if (b[0] & 2)
            goto st30;
        goto stf8;
    default:
        e->p2c = o;
        e->p28 = o;
        e->p24 = o;
        e->p20 = o;
        e->p1c = o;
        e->p18 = o;
        e->p14 = o;
        e->p10 = o;
    st30:
        e->p30 = o;
        break;
    }
stf8:
    e->f8 = p3;
}
