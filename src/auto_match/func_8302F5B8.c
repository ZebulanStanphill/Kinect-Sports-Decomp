typedef unsigned __int64 U64;

typedef struct Ctx_8302F5B8 {
    int a[4];
    void *ptr;              /* 0x10 */
    int b[3];
} Ctx_8302F5B8;

typedef struct Blk_8302F5B8 {
    U64 a, b, c;
} Blk_8302F5B8;

typedef struct Event_8302F5B8 {
    int type;               /* 0x00 */
    int f4;
    int f8;                 /* 0x08 */
    int fc;
    Blk_8302F5B8 blk;       /* 0x10 */
    unsigned char data[0x48]; /* 0x28 */
    int f70;                /* 0x70 */
    int f74;
    Ctx_8302F5B8 *f78;      /* 0x78 */
    unsigned int f7c;       /* 0x7c */
    int f80;
    int f84;
} Event_8302F5B8;

typedef struct Args_8302F5B8 {
    Blk_8302F5B8 x;         /* 0x00 */
    int y;                  /* 0x18 */
    unsigned char z[0x48];  /* 0x1c */
    int w;                  /* 0x64 */
} Args_8302F5B8;

typedef struct Vec_8302F5B8 {
    unsigned int *begin;
    unsigned int *end;
} Vec_8302F5B8;

typedef struct VNode_8302F5B8 {
    struct VNode_8302F5B8 *next;
    unsigned int key;
    Vec_8302F5B8 value;
} VNode_8302F5B8;

typedef struct Info_8302F5B8 {
    int a;
    int b;
    unsigned char f0 : 1;
    unsigned char f1 : 1;
    unsigned char f2 : 1;
    unsigned char skip : 1;
    unsigned char excl : 1;
    unsigned char rest : 3;
    unsigned char pad[3];
} Info_8302F5B8;

typedef struct INode_8302F5B8 {
    struct INode_8302F5B8 *next;
    unsigned int key;
    Info_8302F5B8 value;
} INode_8302F5B8;

typedef struct Obj_8302F5B8 {
    void **vt;              /* 0x00 */
    int f4;
    int f8;
    int fc;                 /* 0x0c */
    char pad10[0x2e];
    unsigned char flags3e;  /* 0x3e */
    char pad3f[0xa8 - 0x3f];
    char subA8[0x10];       /* 0xa8 */
    int fb8;                /* 0xb8 */
    int fbc;                /* 0xbc */
    unsigned int fc0;       /* 0xc0 */
    VNode_8302F5B8 *mapC4;  /* 0xc4 */
    char padC8[0x1c];
    INode_8302F5B8 *mapE4;  /* 0xe4 */
    char padE8[0x1c];
    char sub104[4];         /* 0x104 */
} Obj_8302F5B8;

typedef struct Handler_8302F5B8 {
    void **vt;
} Handler_8302F5B8;

typedef struct Pair_8302F5B8 {
    unsigned int first;
    int second;
} Pair_8302F5B8;

extern void *memcpy(void *, const void *, unsigned int);
extern Handler_8302F5B8 *fn_82FAB9C0(char *);
extern void fn_82FF5140(int, int);
extern void fn_83004208(void **, void *);
extern unsigned int fn_8300CAF0(void *, int, int, int);
extern void fn_8301AE78(Pair_8302F5B8 *, int, int, int);
extern void fn_8301AEF8(int, int, int, Pair_8302F5B8 *);
extern unsigned int fn_83031170(void *, Args_8302F5B8 *);
extern void *fn_83032B40(void);
extern void fn_83032D88(void *);
extern void fn_83033910(Ctx_8302F5B8 *);
extern void fn_830339D8(Ctx_8302F5B8 *, Ctx_8302F5B8 *);
extern int fn_83033B60(Obj_8302F5B8 *, Ctx_8302F5B8 *, Event_8302F5B8 *, void **);
extern void fn_83033C00(void **, Event_8302F5B8 *, Obj_8302F5B8 *);
extern void *fn_83033C70(Obj_8302F5B8 *, void *);
extern int fn_83033D28(Obj_8302F5B8 *, void *);
extern int fn_83033DC8(Obj_8302F5B8 *, Event_8302F5B8 *);
extern char *lbl_832642E0;
extern int lbl_832642EC;
extern int lbl_83264304;

static __forceinline Vec_8302F5B8 *FindVec_8302F5B8(VNode_8302F5B8 *n, unsigned int key)
{
    for (; n != 0; n = n->next) {
        if (n->key == key)
            return &n->value;
    }
    return 0;
}

static __forceinline Info_8302F5B8 *FindInfo_8302F5B8(INode_8302F5B8 *n, unsigned int key)
{
    for (; n != 0; n = n->next) {
        if (n->key == key)
            return &n->value;
    }
    return 0;
}

int fn_8302F5B8(Obj_8302F5B8 *self, Event_8302F5B8 *p2)
{
    unsigned char isOne;
    unsigned char first;
    int r;
    unsigned int key;
    unsigned int count;
    void *holder;
    Pair_8302F5B8 pair;
    Info_8302F5B8 info;
    Ctx_8302F5B8 ctx;
    union {
        Args_8302F5B8 a;
        Event_8302F5B8 ev;
    } u;
    Vec_8302F5B8 *vec;
    Vec_8302F5B8 *prev;
    unsigned int *it;

    isOne = p2->type == 1;
    r = 2;
    key = fn_8300CAF0(self->subA8, p2->f8, self->fbc, self->fb8);
    if (self->flags3e & 0x40) {
        u.a.w = p2->f70;
        u.a.y = p2->f8;
        u.a.x = p2->blk;
        memcpy(u.a.z, p2->data, 0x48);
        if (fn_83031170(self->sub104, &u.a) == 0)
            return 2;
        fn_82FF5140(lbl_83264304, *(int *)&p2->blk.c);
        ((void (*)(Obj_8302F5B8 *, int))self->vt[0x94 / 4])(self, 3);
    }
    fn_83033C00(&holder, p2, self);
    count = 0;
    vec = FindVec_8302F5B8(self->mapC4, key);
    if (vec == 0) {
        key = self->fc0;
        vec = FindVec_8302F5B8(self->mapC4, key);
        if (vec == 0)
            goto done;
    }
    fn_8301AE78(&pair, lbl_832642EC, p2->f8, self->fc);
    prev = FindVec_8302F5B8(self->mapC4, pair.first);
    if (pair.first == key) {
        pair.second++;
    } else {
        pair.second = 1;
        pair.first = key;
    }
    first = pair.second == 1;
    fn_8301AEF8(lbl_832642EC, p2->f8, self->fc, &pair);
    for (it = vec->begin; it != vec->end; it++) {
        Info_8302F5B8 *ip;
        Handler_8302F5B8 *obj;
        unsigned int id;

        memcpy(&u.ev, p2, 0x88);
        id = *it;
        ip = FindInfo_8302F5B8(self->mapE4, id);
        if (ip != 0) {
            info = *ip;
        } else {
            info.f0 = 0;
            info.f1 = 0;
            info.f2 = 0;
            info.skip = 0;
            info.excl = 0;
        }
        if ((self->flags3e & 0x40) && info.excl) {
            unsigned char inPrev = 0;
            if (prev != 0) {
                unsigned int *q;
                for (q = prev->begin; q != prev->end; q++) {
                    if (*q == id) {
                        inPrev = 1;
                        break;
                    }
                }
            }
            if (inPrev)
                continue;
        }
        if (!first && info.skip)
            continue;
        if (u.ev.f7c != 0 && count != 0)
            continue;
        obj = fn_82FAB9C0(lbl_832642E0 + 4);
        if (obj == 0)
            continue;
        if (!isOne) {
            r = ((int (*)(Handler_8302F5B8 *, Event_8302F5B8 *))obj->vt[0x18 / 4])(obj, &u.ev);
        } else {
            fn_830339D8(&ctx, u.ev.f78);
            if (vec->end - vec->begin == 1) {
                fn_83004208(&ctx.ptr, fn_83033C70(self, u.ev.f78->ptr));
            } else {
                void *n = fn_83032B40();
                void *old = ctx.ptr;
                ctx.ptr = n;
                if (old != 0)
                    fn_83032D88(old);
                if (ctx.ptr == 0) {
                    r = 0x34;
                    goto ctx_done;
                }
                r = fn_83033B60(self, &ctx, &u.ev, &holder);
                if (r != 1)
                    goto ctx_done;
            }
            u.ev.f78 = &ctx;
            r = ((int (*)(Handler_8302F5B8 *, Event_8302F5B8 *))obj->vt[0x18 / 4])(obj, &u.ev);
ctx_done:
            fn_83033910(&ctx);
        }
        if (r == 1)
            count++;
        ((void (*)(Handler_8302F5B8 *))obj->vt[8 / 4])(obj);
    }
done:
    if (isOne) {
        if (count == 0 && (self->flags3e & 0x40) == 0)
            r = fn_83033DC8(self, p2);
        else if (holder != 0)
            r = fn_83033D28(self, holder);
    }
    if (holder != 0)
        fn_83032D88(holder);
    return r;
}
