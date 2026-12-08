typedef struct Sub_8294A8A8 {
    char pad0[0x18];
    const unsigned char *name;
} Sub_8294A8A8;

typedef struct Obj_8294A8A8 {
    char pad0[0x14];
    Sub_8294A8A8 *sub;
    char pad18[0x24 - 0x18];
    const unsigned char *name;
} Obj_8294A8A8;

typedef struct Item_8294A8A8 {
    char pad0[0x10];
    unsigned int order;
    char pad14[0x60 - 0x14];
    Obj_8294A8A8 *obj;
    char pad64[0x74 - 0x64];
    unsigned int key;
} Item_8294A8A8;

typedef struct Ctx_8294A8A8 {
    char pad0[0x14];
    Item_8294A8A8 **items;
} Ctx_8294A8A8;

extern unsigned char lbl_82196582[];

static __forceinline int StrCmp_8294A8A8(const unsigned char *a, const unsigned char *b)
{
    int c;
    int d;
    do {
        c = *a;
        d = c - *b;
        if (c == 0)
            break;
        a++;
        b++;
    } while (d == 0);
    return d;
}

int fn_8294A8A8(int a, int b, Ctx_8294A8A8 *ctx)
{
    Item_8294A8A8 *ia = ctx->items[a];
    Item_8294A8A8 *ib = ctx->items[b];
    Obj_8294A8A8 *oa = ia->obj;
    Obj_8294A8A8 *ob = ib->obj;
    const unsigned char *sa;
    const unsigned char *sb;
    int d;

    sa = oa->name;
    if (sa == 0)
        sa = lbl_82196582;
    sb = lbl_82196582;
    if (ob->name != 0)
        sb = ob->name;

    d = StrCmp_8294A8A8(sa, sb);
    if (d > 0)
        return 1;
    if (d < 0)
        return -1;

    d = StrCmp_8294A8A8(oa->sub->name, ob->sub->name);
    if (d > 0)
        return 1;
    if (d < 0)
        return -1;

    if (oa > ob)
        return 1;
    if (oa < ob)
        return -1;

    if (ia->key < ib->key)
        return -1;
    if (ia->key > ib->key)
        return 1;

    if (ia->order < ib->order)
        return -1;
    return ia->order > ib->order;
}
