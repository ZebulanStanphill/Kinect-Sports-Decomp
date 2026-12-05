typedef struct ItemVt_82D3DCD8 ItemVt_82D3DCD8;

typedef struct Item_82D3DCD8 {
    ItemVt_82D3DCD8 *vt;
} Item_82D3DCD8;

typedef struct Entry_82D3DCD8 {
    Item_82D3DCD8 *item;
    int pad[3];
} Entry_82D3DCD8;

typedef struct List_82D3DCD8 {
    int pad0[4];
    int field10[2];
    Entry_82D3DCD8 *entries;
    int count;
    int pad20[12];
    int bits[8];
} List_82D3DCD8;

typedef struct FilterVt_82D3DCD8 FilterVt_82D3DCD8;

typedef struct Filter_82D3DCD8 {
    FilterVt_82D3DCD8 *vt;
} Filter_82D3DCD8;

typedef struct Arg_82D3DCD8 {
    int pad[9];
    Filter_82D3DCD8 *filter;
} Arg_82D3DCD8;

typedef struct Ctx_82D3DCD8 {
    int pad[8];
    int stack[8];
    int depth;
} Ctx_82D3DCD8;

struct ItemVt_82D3DCD8 {
    void *slots[8];
    void (*Eval)(char *out, Item_82D3DCD8 *self, Arg_82D3DCD8 *a, Ctx_82D3DCD8 *c);
};

struct FilterVt_82D3DCD8 {
    char *(*Check)(char *out, Filter_82D3DCD8 *self, Arg_82D3DCD8 *a, List_82D3DCD8 *l, int *f, int idx);
};

typedef struct Prof_82D3DCD8 {
    int x0;
    unsigned int *cur;
    int x8;
    unsigned int *end;
} Prof_82D3DCD8;

extern unsigned int lbl_8323B4A0;
Prof_82D3DCD8 *KeTlsGetValue(unsigned int idx);
unsigned __int64 __mftb(void);

static __forceinline int enabled_82D3DCD8(List_82D3DCD8 *l, unsigned int idx)
{
    return idx >= 0x100 || (l->bits[idx >> 5] & (1 << (idx & 31))) != 0;
}

/* hkpListShape::castRay: the best key is an unsigned hkpShapeKey (0xffffffff = invalid). */
char *fn_82D3DCD8(char *out, List_82D3DCD8 *list, Arg_82D3DCD8 *arg, Ctx_82D3DCD8 *ctx)
{
    Prof_82D3DCD8 *pb;
    unsigned int *p;
    int i;
    unsigned int best;
    int d;
    char r0;
    char r1;
    char r2;

    pb = KeTlsGetValue(lbl_8323B4A0);
    p = pb->cur;
    if (p < pb->end) {
        p[0] = (unsigned int)"TtrcList";
        p[1] = (unsigned int)__mftb();
        pb->cur = p + 3;
    }
    best = 0xffffffff;
    ctx->depth++;
    if (arg->filter == 0) {
        for (i = 0; i < list->count; i++) {
            if (enabled_82D3DCD8(list, i)) {
                Item_82D3DCD8 *it = list->entries[i].item;
                it->vt->Eval(&r0, it, arg, ctx);
                if (r0 != 0)
                    best = i;
            }
        }
    } else {
        for (i = 0; i < list->count; i++) {
            if (enabled_82D3DCD8(list, i)) {
                Filter_82D3DCD8 *f = arg->filter;
                if (*f->vt->Check(&r2, f, arg, list, list->field10, i) != 0) {
                    Item_82D3DCD8 *it = list->entries[i].item;
                    it->vt->Eval(&r1, it, arg, ctx);
                    if (r1 != 0)
                        best = i;
                }
            }
        }
    }
    d = --ctx->depth;
    if (best != 0xffffffff)
        ctx->stack[d] = best;
    pb = KeTlsGetValue(lbl_8323B4A0);
    p = pb->cur;
    if (p < pb->end) {
        p[0] = (unsigned int)"Et";
        p[1] = (unsigned int)__mftb();
        pb->cur = p + 3;
    }
    *out = best != 0xffffffff;
    return out;
}
