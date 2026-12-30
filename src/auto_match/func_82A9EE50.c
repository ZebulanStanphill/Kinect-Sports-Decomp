typedef struct Array_82A9EE50 {
    void *data;
    unsigned int count;
    unsigned int capacity;
} Array_82A9EE50;

typedef struct Entry_82A9EE50 {
    char name[0x100];     /* 0x000 */
    unsigned int f100;    /* 0x100 */
    unsigned int f104[3]; /* 0x104 */
    int f110;             /* 0x110 */
    Array_82A9EE50 a114;  /* 0x114 */
    Array_82A9EE50 a120;  /* 0x120 */
    Array_82A9EE50 a12c;  /* 0x12c */
    Array_82A9EE50 a138;  /* 0x138 */
    Array_82A9EE50 a144;  /* 0x144 */
    unsigned int f150[4]; /* 0x150 */
    Array_82A9EE50 a160;  /* 0x160 */
    Array_82A9EE50 a16c;  /* 0x16c */
    Array_82A9EE50 a178;  /* 0x178 */
    unsigned int f184;    /* 0x184 */
    unsigned int f188;    /* 0x188 */
    Array_82A9EE50 a18c;  /* 0x18c */
    Array_82A9EE50 a198;  /* 0x198 */
    Array_82A9EE50 a1a4;  /* 0x1a4 */
    Array_82A9EE50 a1b0;  /* 0x1b0 */
    Array_82A9EE50 a1bc;  /* 0x1bc */
    int f1c8;             /* 0x1c8 */
    int f1cc;             /* 0x1cc */
    int f1d0;             /* 0x1d0 */
    int f1d4;             /* 0x1d4 */
    unsigned int f1d8;    /* 0x1d8 */
} Entry_82A9EE50;

typedef struct Ctx_82A9EE50 {
    unsigned int pad00[4];    /* 0x00 */
    Array_82A9EE50 entries;   /* 0x10 */
    Array_82A9EE50 *p1c;      /* 0x1c */
    unsigned int pad20[9];    /* 0x20..0x43 */
    Array_82A9EE50 *p44;      /* 0x44 */
    Array_82A9EE50 *p48;      /* 0x48 */
    Array_82A9EE50 *p4c;      /* 0x4c */
    Array_82A9EE50 *p50;      /* 0x50 */
    Array_82A9EE50 *p54;      /* 0x54 */
    Array_82A9EE50 *p58;      /* 0x58 */
    Array_82A9EE50 *p5c;      /* 0x5c */
    void *p60;                /* 0x60 */
    Array_82A9EE50 *p64;      /* 0x64 */
    Array_82A9EE50 *p68;      /* 0x68 */
    Array_82A9EE50 *p6c;      /* 0x6c */
    Array_82A9EE50 *p70;      /* 0x70 */
    unsigned int pad74;       /* 0x74 */
    Array_82A9EE50 *p78;      /* 0x78 */
    unsigned int pad7c;       /* 0x7c */
    Entry_82A9EE50 *curEntry; /* 0x80 */
    unsigned int pad84[3];    /* 0x84..0x8f */
    int hr;                   /* 0x90 */
} Ctx_82A9EE50;

extern void fn_82935220(void *dst, unsigned int tag);
extern void fn_82936290(char *dst, unsigned int size, const char *src);
extern void fn_82A9A278(Array_82A9EE50 *arr, unsigned int cap, int *hr);
extern void fn_82A9A308(Array_82A9EE50 *arr, unsigned int cap, int *hr);
extern void fn_82A9A428(Array_82A9EE50 *arr, unsigned int cap, int *hr);
extern void fn_82A9A548(Array_82A9EE50 *arr, unsigned int cap, int *hr);
extern void fn_82A9A668(Array_82A9EE50 *arr, unsigned int cap, int *hr);
extern void fn_82A9CF38(Array_82A9EE50 *arr, unsigned int cap, int *hr);
extern void fn_82A9D4B8(Ctx_82A9EE50 *ctx, void *dst);

static __forceinline void InitArray_82A9EE50(Array_82A9EE50 *a)
{
    a->data = 0;
    a->count = 0;
    a->capacity = 0;
}

Entry_82A9EE50 *fn_82A9EE50(Ctx_82A9EE50 *ctx, const char *name, unsigned int param3)
{
    Array_82A9EE50 *entries = &ctx->entries;
    Entry_82A9EE50 *e;
    unsigned int newCount = entries->count + 1;
    Array_82A9EE50 *a114;
    Array_82A9EE50 *a120;
    Array_82A9EE50 *a144;
    Array_82A9EE50 *a160;
    Array_82A9EE50 *a16c;
    Array_82A9EE50 *a178;

    if (newCount > entries->capacity) {
        fn_82A9A668(entries, newCount, &ctx->hr);
    }
    entries->count = newCount;
    if (ctx->hr < 0) {
        return 0;
    }

    {
        unsigned int *cntPtr = &entries->count;
        e = (Entry_82A9EE50 *)entries->data + *cntPtr - 1;
    }
    a114 = &e->a114;
    a120 = &e->a120;
    a144 = &e->a144;
    a160 = &e->a160;
    a16c = &e->a16c;
    a178 = &e->a178;

    InitArray_82A9EE50(a114);
    InitArray_82A9EE50(a120);
    InitArray_82A9EE50(a144);
    InitArray_82A9EE50(a160);
    InitArray_82A9EE50(a16c);
    InitArray_82A9EE50(a178);
    InitArray_82A9EE50(&e->a1b0);
    InitArray_82A9EE50(&e->a1bc);

    if (name != 0) {
        fn_82936290(e->name, 0x100, name);
    } else {
        e->name[0] = 0;
    }

    e->f184 = 0;
    e->f100 = param3;

    a114->count = 0;
    if (a114->capacity < 100) {
        fn_82A9A548(a114, 100, &ctx->hr);
    }
    a120->count = 0;
    if (a120->capacity < 1) {
        fn_82A9A278(a120, 1, &ctx->hr);
    }
    a144->count = 0;
    if (a144->capacity < 1) {
        fn_82A9A278(a144, 1, &ctx->hr);
    }
    a160->count = 0;
    if (a160->capacity < 1) {
        fn_82A9CF38(a160, 1, &ctx->hr);
    }
    a16c->count = 0;
    if (a16c->capacity < 1) {
        fn_82A9A308(a16c, 1, &ctx->hr);
    }
    a178->count = 0;
    if (a178->capacity < 1) {
        fn_82A9A428(a178, 1, &ctx->hr);
    }

    e->f1d8 = 0;
    e->f1d4 = -1;
    e->f1cc = -1;
    e->f1d0 = -1;
    e->f1c8 = -1;

    if (ctx->hr >= 0) {
        e->a114.count = 0;
        e->a120.count = 0;
        e->a144.count = 0;
        e->a160.count = 0;
        e->a16c.count = 0;
        e->a178.count = 0;
    }

    e->f110 = -1;
    fn_82A9D4B8(ctx, e->f104);
    fn_82935220(e->f150, 0x4c434456);

    if (ctx->hr >= 0) {
        ctx->curEntry = e;
        ctx->p1c = a114;
        ctx->p44 = a120;
        ctx->p48 = a144;
        ctx->p60 = e->f150;
        ctx->p64 = a160;
        ctx->p68 = a16c;
        ctx->p6c = a178;
        ctx->p4c = &e->a12c;
        ctx->p50 = &e->a138;
        ctx->p54 = &e->a18c;
        ctx->p58 = &e->a198;
        ctx->p5c = &e->a1a4;
        ctx->p70 = &e->a1b0;
        ctx->p78 = &e->a1bc;
    }

    return e;
}
