typedef struct IfaceVt_82722FC0 {
    void *s0;
    void *s4;
    int (*getType)(struct Iface_82722FC0 *self);
} IfaceVt_82722FC0;

typedef struct Iface_82722FC0 {
    IfaceVt_82722FC0 *vt;
} Iface_82722FC0;

typedef struct Inner_82722FC0 {
    char pad0[0x18];
    unsigned int f18;
    unsigned int f1c;
} Inner_82722FC0;

typedef struct Sub_82722FC0 {
    char pad0[0x8];
    Inner_82722FC0 *inner;
    char pad1[0x114 - 0xc];
    int f114;
} Sub_82722FC0;

typedef struct ObjVt_82722FC0 {
    void *s[0x40 / 4];
    int (*get40)(struct Obj_82722FC0 *self);
} ObjVt_82722FC0;

typedef struct Obj_82722FC0 {
    ObjVt_82722FC0 *vt;
    char pad0[0xa0 - 4];
    Sub_82722FC0 *sub;
    char pad1[0xd0 - 0xa4];
    int *d0;
} Obj_82722FC0;

typedef struct Self_82722FC0 {
    char pad0[0x8];
    Iface_82722FC0 *f8;
    char pad1[0x18 - 0xc];
    int f18;
    int f1c;
} Self_82722FC0;

typedef struct Str_82722FC0 {
    void *data;
    int f4;
    int refcount;
} Str_82722FC0;

typedef struct StrRef_82722FC0 {
    Str_82722FC0 *p;
} StrRef_82722FC0;

extern double lbl_82005710;
extern int lbl_831E7E64;

extern void *fn_826957D0(Self_82722FC0 *self, int idx);
extern double fn_826972E0(void *p, int v);
extern void fn_82696D38(StrRef_82722FC0 *out, void *p, int v, int a, int b);
extern unsigned int fn_82693A98(StrRef_82722FC0 *s);
extern unsigned int fn_827912D8(Inner_82722FC0 *p);
extern void fn_82793908(Inner_82722FC0 *p, unsigned int *a, unsigned int *b, unsigned int start);
extern void fn_826BD6B0(void *dst, void *src, int n);
extern void fn_8279A130(Sub_82722FC0 *s, void *buf, unsigned int start, unsigned int end, int n);
extern void *fn_8267B890(int heap, unsigned int size, int flags);
extern void fn_8267BE38(void *p);
extern unsigned int fn_8268F7C0(int p);
extern void fn_827A3A50(int p, unsigned int v, int z);
extern void fn_82799E00(Sub_82722FC0 *s, unsigned int v, unsigned int start, unsigned int end);
extern void fn_82799DA8(Sub_82722FC0 *s, unsigned int v, unsigned int start, unsigned int end);
extern void fn_826944C8(Str_82722FC0 *s);

void fn_82722FC0(Self_82722FC0 *self)
{
    Obj_82722FC0 *o;
    StrRef_82722FC0 str;
    Str_82722FC0 *s;
    unsigned int a;
    unsigned int b;
    unsigned short buf[1024];
    unsigned char busy;
    double d0;
    double d1;
    unsigned int start;
    unsigned int end;
    unsigned int len;
    unsigned int n;
    unsigned int total;
    void *mem;
    int r;

    if (self->f8 != 0) {
        if (self->f8->vt->getType(self->f8) == 4) {
            o = self->f8 ? (Obj_82722FC0 *)((char *)self->f8 - 0x68) : 0;
            busy = (o->d0 != 0 && *o->d0 != 0);
            if (!busy && self->f1c >= 3) {
                d0 = fn_826972E0(fn_826957D0(self, 0), self->f18);
                d1 = fn_826972E0(fn_826957D0(self, 1), self->f18);
                {
                    int count = self->f18;
                    void *arg = fn_826957D0(self, 2);
                    fn_82696D38(&str, arg, count, -1, 0);
                }
                len = fn_82693A98(&str);
                start = (unsigned int)d0;
                end = (unsigned int)d1;
                if (d0 >= lbl_82005710 && d1 >= lbl_82005710 && start <= end) {
                    n = fn_827912D8(o->sub->inner);
                    total = n - end + start + len;
                    if (start >= n) {
                        a = o->sub->inner->f1c;
                        b = o->sub->inner->f18;
                    } else {
                        fn_82793908(o->sub->inner, &a, &b, start);
                    }
                    if (len < 0x400) {
                        fn_826BD6B0(buf, str.p->data, -1);
                        fn_8279A130(o->sub, buf, start, end, -1);
                    } else {
                        mem = fn_8267B890(lbl_831E7E64, (len + 1) * 2, 0);
                        fn_826BD6B0(mem, str.p->data, -1);
                        fn_8279A130(o->sub, mem, start, end, -1);
                        fn_8267BE38(mem);
                    }
                    if (o->sub->f114 != 0 && fn_8268F7C0(o->sub->f114) > total) {
                        fn_827A3A50(o->sub->f114, total, 0);
                    }
                    if (b != 0) {
                        fn_82799E00(o->sub, b, start, start + len);
                    }
                    if (a != 0) {
                        fn_82799DA8(o->sub, a, start, start + len);
                    }
                    r = o->vt->get40(o);
                    if ((unsigned int *)r != 0) {
                        *(unsigned int *)(r + 0xb00) |= 0x400;
                    }
                }
                s = str.p;
                if (--s->refcount == 0) {
                    fn_826944C8(s);
                }
            }
        }
    }
}
