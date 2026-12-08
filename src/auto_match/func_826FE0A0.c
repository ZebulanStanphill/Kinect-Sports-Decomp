typedef struct Obj_826FE0A0 {
    void **vt;
} Obj_826FE0A0;

typedef struct Entry_826FE0A0 {
    int key;
    Obj_826FE0A0 *obj;
} Entry_826FE0A0;

typedef struct Holder_826FE0A0 {
    int pad0[3];
    int iface;
} Holder_826FE0A0;

typedef struct Ctx_826FE0A0 {
    Holder_826FE0A0 *h;
    int pad4[4];
    void *f14;
    void *f18;
    int rest[81];
} Ctx_826FE0A0;

typedef struct Iter_826FE0A0 {
    int *base;
    int index;
} Iter_826FE0A0;

typedef struct Pair_826FE0A0 {
    int a;
    int b;
} Pair_826FE0A0;

extern __int64 fn_82693410(void);
extern void fn_8270D6C0(void *ctx, void *a, int b, void *c, float f, void *d, void *e);
extern void fn_8270D350(void *ctx);
extern void fn_8267C4C8(void *p);
extern void fn_8267C4F0(void *p);
extern void fn_8267C498(void *p);
extern void fn_8278C110(void *it, void *src);
extern unsigned char fn_826A8E58(void *it, void *end);
extern void fn_827741E8(void *it);
extern void fn_826F7AE0(char *self, void *ctx);
extern void fn_826FCDB0(char *self, void *ctx);
extern void fn_82685AA8(void *p);
extern void fn_82685680(void *p);
extern unsigned int fn_82685480(void *p);
extern unsigned int fn_826EEB08(void *p);
extern void fn_826EEBC0(void *p);

#define ENTRIES_826FE0A0(s) (*(Entry_826FE0A0 **)((s) + 0x5c))
#define COUNT_826FE0A0(s) (*(unsigned int *)((s) + 0x60))
#define TIME_826FE0A0(s) (*(__int64 *)((s) + 0xb68))
#define FLAGS_826FE0A0(s) (*(unsigned int *)((s) + 0xb00))

void fn_826FE0A0(char *self)
{
    __int64 start;
    __int64 elapsed;
    unsigned char found;
    unsigned int i;
    Obj_826FE0A0 *o;
    char *src;
    void *a;
    void *res;
    void *x;
    unsigned int n;
    Pair_826FE0A0 pair;
    Iter_826FE0A0 it;
    Ctx_826FE0A0 ctx;

    if (*(void **)(self + 0x68) == 0) {
        return;
    }
    start = fn_82693410();
    found = 0;
    for (i = 0; i < COUNT_826FE0A0(self); i++) {
        o = ENTRIES_826FE0A0(self)[i].obj;
        if (((unsigned char (*)(Obj_826FE0A0 *))o->vt[2])(o)) {
            found = 1;
            break;
        }
    }
    if (!found) {
        elapsed = fn_82693410() - start;
        TIME_826FE0A0(self) += elapsed;
    } else {
        src = *(char **)(self + 0x100);
        a = src ? src + 8 : 0;
        fn_8270D6C0(&ctx, a,
                    *(int *)(*(char **)(*(char **)(self + 0x6c) + 0x14) + 0x18),
                    *(char **)(*(char **)(self + 0x6c) + 0x1c) + 0x18,
                    *(float *)(self + 0xac), self + 0xe8, self + 0xb70);
        if (ctx.h == 0 || ctx.h->iface == 0) {
            fn_8270D350(&ctx);
            TIME_826FE0A0(self) = fn_82693410() - start + TIME_826FE0A0(self);
            return;
        }

        FLAGS_826FE0A0(self) |= 2;
        if (ctx.f14 != 0) {
            fn_8267C4C8(ctx.f14);
        }
        if (*(void **)(self + 0x108) != 0) {
            fn_8267C4F0(*(void **)(self + 0x108));
        }
        *(void **)(self + 0x108) = ctx.f14;
        o = (Obj_826FE0A0 *)ctx.h->iface;
        pair.a = *(int *)(self + 0x940);
        ((void (*)(Obj_826FE0A0 *, void *, void *, float, float, float, float))o->vt[6])(
            o, &pair, self + 0x78,
            *(float *)(self + 0xc8), *(float *)(self + 0xd0),
            *(float *)(self + 0xcc), *(float *)(self + 0xd4));

        if (*(unsigned int **)(self + 0x104) != 0 && **(unsigned int **)(self + 0x104) != 0) {
            fn_8278C110(&it, self + 0x104);
            pair.a = 0;
            pair.b = 0;
            if (!fn_826A8E58(&it, &pair)) {
                pair.a = 0;
                pair.b = 0;
                do {
                    int e = it.index * 12 + *it.base;
                    int r = *(int *)(e + 0x10);
                    if (r != 0) {
                        ((int *)r)[1]++;
                    }
                    o = *(Obj_826FE0A0 **)(e + 0x10);
                    ((void (*)(Obj_826FE0A0 *, int))o->vt[3])(o, ctx.h->iface);
                    fn_8267C498(o);
                    fn_827741E8(&it);
                } while (!fn_826A8E58(&it, &pair));
            }
        }

        for (i = 0; i < COUNT_826FE0A0(self); i++) {
            o = ENTRIES_826FE0A0(self)[i].obj;
            ((void (*)(Obj_826FE0A0 *, void *))o->vt[24])(o, &ctx);
        }
        fn_826F7AE0(self, &ctx);
        fn_826FCDB0(self, &ctx);
        o = (Obj_826FE0A0 *)ctx.h->iface;
        ((void (*)(Obj_826FE0A0 *))o->vt[7])(o);
        FLAGS_826FE0A0(self) &= ~2u;
        fn_82685AA8(ctx.f18);
        fn_82685680(ctx.f18);
        if (fn_82685480(ctx.f18) != 0) {
            res = ctx.f18;
            x = *(void **)((char *)res + 0x10);
            n = fn_82685480(ctx.f18);
            if (fn_826EEB08(x) > n) {
                fn_826EEBC0(x);
            }
        }
        fn_8270D350(&ctx);
        TIME_826FE0A0(self) = fn_82693410() - start + TIME_826FE0A0(self);
    }
}
