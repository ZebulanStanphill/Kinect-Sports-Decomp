struct Obj_828BD3E8;

typedef struct Iface_828BD3E8 {
    struct IfaceVt_828BD3E8 *vt;
} Iface_828BD3E8;

typedef struct IfaceVt_828BD3E8 {
    void *s0;
    unsigned (*s4)(Iface_828BD3E8 *);
    void *s8;
    unsigned (*sc)(Iface_828BD3E8 *);
    unsigned (*s10)(Iface_828BD3E8 *);
} IfaceVt_828BD3E8;

typedef struct Obj_828BD3E8 {
    char pad0[0xc];
    float f0c;
    char pad10[8];
    void *f18;
    char pad1c[4];
    Iface_828BD3E8 *f20;
    char pad24[4];
    void *f28;
} Obj_828BD3E8;

extern int fn_8240D928(int);
extern unsigned char fn_82897BA8(void *);
extern void fn_828996C8(Obj_828BD3E8 *, int);
extern void fn_8289AC08(Obj_828BD3E8 *, int, int, int, int);
extern int fn_8289D8D0(void *);
extern void fn_828A1318(void *, Obj_828BD3E8 *);
extern void fn_82BA02A8(Obj_828BD3E8 *);

void fn_828BD3E8(Obj_828BD3E8 *o, float v)
{
    float *base;
    int idx;
    if (o->f20 == 0 || o->f20->vt->s4(o->f20) == 0) {
        if (o->f20 == 0 || o->f20->vt->sc(o->f20) == 0) {
            if (o->f20 == 0)
                return;
            if (o->f20->vt->s10(o->f20) == 0)
                return;
            if (o->f20 != 0)
                base = (float *)o->f20->vt->s10(o->f20);
            else
                base = 0;
            idx = fn_8240D928(fn_8289D8D0(o->f28));
            if (v == base[idx + 4])
                return;
            fn_8289AC08(o, 1, 0, 1, 0);
            fn_82BA02A8(o);
            base[idx + 4] = v;
        } else {
            if (v == o->f0c)
                return;
            fn_8289AC08(o, 1, 0, 1, 0);
            fn_82BA02A8(o);
            o->f0c = v;
        }
        fn_8289AC08(o, 1, 1, 1, 0);
        if (fn_82897BA8(o->f18) != 0)
            return;
    } else {
        if (v == o->f0c)
            return;
        fn_8289AC08(o, 1, 0, 1, 0);
        fn_82BA02A8(o);
        o->f0c = v;
        fn_8289AC08(o, 1, 1, 1, 0);
        if (fn_82897BA8(o->f18) != 0) {
            fn_828996C8(o, -1);
            return;
        }
    }
    fn_828A1318(o->f28, o);
}
