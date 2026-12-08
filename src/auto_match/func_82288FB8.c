typedef struct Flags_82288FB8 {
    char pad0[8];
    unsigned char pad_bits : 3;
    unsigned char flag : 1;
    unsigned char rest : 4;
} Flags_82288FB8;

typedef struct Inner_82288FB8 {
    char pad0[8];
    Flags_82288FB8 *flags;
} Inner_82288FB8;

typedef struct Global_82288FB8 {
    char pad0[0xf0];
    Inner_82288FB8 *inner;
} Global_82288FB8;

typedef struct Sys_82288FB8 {
    char pad0[0x234];
    char sub234[0x18b8 - 0x234];
    int mode;
} Sys_82288FB8;

typedef struct Entry_82288FB8 {
    int x;
    int a;
    int b;
    char pad[0x34];
} Entry_82288FB8;

typedef struct Obj_82288FB8 {
    int f0;
    char pad004[0x53c];
    char sub540[0x64];
    int arr[4];
    char pad5b4[0x10];
    void *cb;
    char pad5c8[0x50];
    void *f618;
    char pad61c[0x64];
    char sub680[0x18];
    int f698;
    int pad69c;
    int f6a0;
    Entry_82288FB8 entries[4];
    char pad7a4[0x42c];
    char subbd0[0x620];
    Sys_82288FB8 *sys;
    int f11f4;
} Obj_82288FB8;

typedef struct Bind_82288FB8 {
    int *count;
    Obj_82288FB8 *self;
} Bind_82288FB8;

typedef struct Func_82288FB8 {
    void *vt;
    Bind_82288FB8 b;
    int pad;
    void *impl;
} Func_82288FB8;

typedef struct Tmp_82288FB8 {
    int v[4];
} Tmp_82288FB8;

extern char lbl_821A96E0[];
extern Global_82288FB8 *lbl_83265988;
extern char lbl_82196582[];

extern int fn_8225C590(void);
extern void fn_82286F08(void *p);
extern int fn_8225DA18(int ctx, int v);
extern void fn_8225DB68(int ctx, Func_82288FB8 *f);
extern void fn_82286080(void);
extern void fn_8225F160(void);
extern void fn_8234F298(void *p, int v, int *a, int *b);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_822C5B18(void *out, void *src);
extern void *fn_82268ED8(void *obj, void *a, int b, void *c, int d, int *e, int *f, Sys_82288FB8 *g);
extern void fn_82284A40(int a, void *b, int c);
extern void fn_822886B0(Obj_82288FB8 *p);
extern void fn_8228A540(Obj_82288FB8 *p, const char *s);
extern void fn_8228AF60(Obj_82288FB8 *p, const char *s);

void fn_82288FB8(Obj_82288FB8 *p)
{
    int ctx;
    int count;
    int a;
    int i;
    int n;
    Entry_82288FB8 *e;
    int obj;
    void *res;
    Global_82288FB8 *g;

    ctx = fn_8225C590();
    if (p->f618 != 0) {
        fn_82286F08(p->f618);
    }
    count = 0;
    n = ((p->sys->mode == 1) ^ 1) + 3;
    for (i = 0; i < n; i++) {
        e = &p->entries[i];
        if (i != p->f6a0 && e->a == 0) {
            p->arr[count++] = fn_8225DA18(ctx, e->b);
        }
    }
    if (p->sys->mode == 1 && p->entries[2].a == 3) {
        Bind_82288FB8 b;
        Func_82288FB8 f;
        b.count = &count;
        b.self = p;
        f.vt = lbl_821A96E0;
        f.b = b;
        f.impl = &f;
        fn_8225DB68(ctx, &f);
    }
    while (count < 4) {
        p->arr[count++] = 0;
    }
    if (p->sys->mode == 1 && p->entries[2].a == 3) {
        p->cb = (void *)fn_82286080;
    } else {
        p->cb = 0;
    }
    fn_8225F160();
    g = lbl_83265988;
    if (g != 0 && g->inner->flags->flag) {
        Tmp_82288FB8 tmp;
        obj = (int)fn_8265C9E0(0x3b0);
        if (obj != 0) {
            res = fn_82268ED8((void *)obj, p->sub540, p->f0, fn_822C5B18(&tmp, p->sub680),
                              p->f698, 0, 0, p->sys);
        } else {
            res = 0;
        }
    } else {
        Tmp_82288FB8 tmp;
        int b;
        int v;
        v = p->f6a0;
        if (p->sys->mode == 1) {
            v = (unsigned int)v >= 2;
        }
        fn_8234F298(p->sys->sub234, v, &a, &b);
        obj = (int)fn_8265C9E0(0x3b0);
        if (obj != 0) {
            res = fn_82268ED8((void *)obj, p->sub540, p->f0, fn_822C5B18(&tmp, p->sub680),
                              p->f698, &a, &b, p->sys);
        } else {
            res = 0;
        }
    }
    p->f618 = res;
    fn_82284A40(p->f11f4, p->subbd0, 0);
    fn_822886B0(p);
    fn_8228A540(p, (p->sys->mode == 1 && p->f6a0 == 1)
                       ? "ticker_teamsetupmember_fafteammate"
                       : "ticker_teamsetupmember_faf");
    fn_8228AF60(p, lbl_82196582);
}
