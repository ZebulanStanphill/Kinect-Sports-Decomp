typedef struct SP_824C3B98 {
    int ptr;
    void *ctrl;
} SP_824C3B98;

typedef struct D_824C3B98 {
    char pad0[0x58];
    unsigned char b58;
    unsigned char b59;
    unsigned char b5a;
    char pad5b[0x5];
    char f60[0x1c];
    int f7c;
    int f80;
} D_824C3B98;

typedef struct Inner_824C3B98 {
    char pad0[0x70];
    D_824C3B98 *d;
    int pad74;
    int f78;
} Inner_824C3B98;

typedef struct E_824C3B98 {
    char pad0[0xa0];
    int fa0;
    char pada4[0x10];
    int fb4;
    char padb8[0x14c];
    unsigned int f204;
} E_824C3B98;

typedef struct Holder_824C3B98 {
    int pad0;
    int pad4;
    E_824C3B98 *e;
    int padc;
    unsigned char b10;
    unsigned char b11;
    unsigned char b12;
    unsigned char b13;
    unsigned char b14;
    unsigned char b15;
    unsigned char b16;
    unsigned char b17;
} Holder_824C3B98;

typedef struct Obj_824C3B98 {
    char pad0[0x44];
    int f44;
    SP_824C3B98 sp48;
    int f50;
    char pad54[0x14];
    SP_824C3B98 sp68;
} Obj_824C3B98;

typedef struct Param_824C3B98 {
    int pad0;
    Obj_824C3B98 *obj;
} Param_824C3B98;

typedef struct Inst_824C3B98 {
    char pad0[0x28];
    void *f28;
} Inst_824C3B98;

extern Inst_824C3B98 *lbl_83297810;
extern Inst_824C3B98 *fn_82511928(void);
extern void fn_822315A0(void *ctrl);
extern void fn_824C04E0(Obj_824C3B98 *obj, int mode);
extern SP_824C3B98 *fn_82513728(SP_824C3B98 *out, Inst_824C3B98 *inst, int arg);
extern SP_824C3B98 *fn_82522588(SP_824C3B98 *out, SP_824C3B98 *in);
extern void fn_8288A398(void);
extern unsigned char fn_8288A348(void);
extern void fn_828AD188(E_824C3B98 *e);
extern unsigned char fn_828AD0F8(E_824C3B98 *e);
extern unsigned char fn_828ACC40(E_824C3B98 *e);
extern unsigned char fn_828ACCE8(E_824C3B98 *e);
extern void fn_828ADFE8(E_824C3B98 *e, SP_824C3B98 *sp, int a3, int a4, int a5, int a6,
                        unsigned char a7, unsigned char a8, unsigned char a9,
                        unsigned char a10, unsigned char a11, unsigned char a12,
                        unsigned char a13, void *a14, unsigned char a15,
                        unsigned char a16);

static __forceinline Inst_824C3B98 *GetInst_824C3B98(void)
{
    return lbl_83297810 ? lbl_83297810 : fn_82511928();
}

static __forceinline void Reset_824C3B98(SP_824C3B98 *s)
{
    void *c = s->ctrl;
    s->ctrl = 0;
    s->ptr = 0;
    if (c != 0) {
        fn_822315A0(c);
    }
}

static __forceinline unsigned char Check2_824C3B98(SP_824C3B98 *s)
{
    return s->ptr != 0 && ((Holder_824C3B98 *)s->ptr)->e->f204 > 1;
}

void fn_824C3B98(Param_824C3B98 *param_1)
{
    Obj_824C3B98 *obj;
    SP_824C3B98 *sp68;
    SP_824C3B98 *sp48;
    E_824C3B98 *e;
    D_824C3B98 *d;
    Inner_824C3B98 *in;
    unsigned char ok;
    int v;

    obj = param_1->obj;
    sp68 = &obj->sp68;
    if (sp68->ptr != 0) {
        d = ((Inner_824C3B98 *)sp68->ptr)->d;
        v = d->f7c;
        if (v > 0 && v > 3 && v == 4) {
            ok = d->f80 == 1;
        } else {
            ok = 0;
        }
        if (ok) {
            sp48 = &obj->sp48;
            if (sp48->ptr == 0 && GetInst_824C3B98()->f28 == 0) {
                SP_824C3B98 a;
                SP_824C3B98 b;
                void *old;
                fn_82522588(&a, fn_82513728(&b, GetInst_824C3B98(), obj->f50));
                old = sp48->ctrl;
                sp48->ctrl = a.ctrl;
                sp48->ptr = a.ptr;
                if (old != 0) {
                    fn_822315A0(old);
                }
                if (b.ctrl != 0) {
                    fn_822315A0(b.ctrl);
                }
            }
            if (sp48->ptr == 0) {
                return;
            }
            e = ((Holder_824C3B98 *)sp48->ptr)->e;
            if (e->fa0 == 0) {
                fn_8288A398();
                if (fn_8288A348()) {
                    fn_828AD188(e);
                }
            }
            if (!fn_828AD0F8(e)) {
                return;
            }
            if (fn_828ACC40(e)) {
                if (e->fb4 == 1 &&
                    (d = (in = (Inner_824C3B98 *)sp68->ptr)->d)->b58 != 0) {
                    Holder_824C3B98 *h = (Holder_824C3B98 *)sp48->ptr;
                    fn_828ADFE8(e, sp68, in->f78, 1, 1, 0,
                                h->b10, h->b11, h->b12, h->b13, h->b15, h->b16, h->b17,
                                d->f60, d->b59, d->b5a);
                } else {
                    obj->f44 = 2;
                    Reset_824C3B98(sp68);
                    fn_824C04E0(obj, 1);
                }
            }
            if (!fn_828ACCE8(e)) {
                return;
            }
            if (!Check2_824C3B98(sp48)) {
                return;
            }
            fn_824C04E0(obj, 6);
            return;
        }
    }
    obj->f44 = 2;
    Reset_824C3B98(sp68);
    fn_824C04E0(obj, 1);
}
