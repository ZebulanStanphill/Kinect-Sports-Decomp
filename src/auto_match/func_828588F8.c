typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;

typedef struct Entry_828588F8 {
    int idx;
    unsigned short slot;
    unsigned short val;
} Entry_828588F8;

typedef struct Hdr_828588F8 {
    int off;
    unsigned short n2;
    unsigned short n1;
    Entry_828588F8 e[1];
} Hdr_828588F8;

typedef struct Desc_828588F8 {
    int unk0;
    Hdr_828588F8 h;
} Desc_828588F8;

typedef struct Pair_828588F8 {
    int off;
    int arg;
} Pair_828588F8;

typedef struct List_828588F8 {
    Pair_828588F8 *items;
    int count;
} List_828588F8;

typedef void (*Fn_828588F8)(int, int, int);

extern void fn_82639380(int dev, int slot, int v);
extern void fn_82639528(int dev, int slot, int v);
extern void fn_826397C8(int dev, int slot, int v);
extern void fn_8263CBB0(int dev, int slot, int v, U64 mask);

static __forceinline void setReg_828588F8(int dev, unsigned slot, unsigned bits, unsigned keep)
{
    unsigned *w = (unsigned *)((slot + 0x30) * 0x18 + dev);
    *w = bits | (*w & keep);
    *(U64 *)(dev + 0x18) = (0x8000000000000000ULL >> (slot + 32)) | *(U64 *)(dev + 0x18);
}

static __forceinline void setReg2_828588F8(int dev, unsigned slot, unsigned bits, unsigned keep)
{
    int base = slot * 0x18 + dev;
    unsigned *w = (unsigned *)(base + 0x48c);
    *w = bits | (*w & keep);
    *(U64 *)(dev + 0x18) = (0x8000000000000000ULL >> (slot + 32)) | *(U64 *)(dev + 0x18);
}

void fn_828588F8(int *param_1, Desc_828588F8 *d, int param_3, int ***param_4)
{
    Hdr_828588F8 *h = &d->h;
    int rec = h->off + param_3;
    int n = h->n1;
    int *tbl = (int *)param_1[0x17];
    Entry_828588F8 *e = h->e;
    int i;

    for (i = 0; i < n; i++, e++) {
        unsigned short slot = e->slot;
        unsigned short val = e->val;
        if (param_1[slot + 3] != val) {
            List_828588F8 *p = ((List_828588F8 **)param_1[2])[val];
            int cnt = p->count;
            Pair_828588F8 *q = p->items;
            int j;
            for (j = 0; j < cnt; j++, q++) {
                int dev = param_1[1];
                Fn_828588F8 f = *(Fn_828588F8 *)(q->off + dev + 0x1d4);
                f(dev, slot, q->arg);
            }
            param_1[slot + 3] = val;
        }
        fn_8263CBB0(param_1[1], slot, ((int *)*(int *)(param_1[0] + 0x100))[e->idx],
                    0x8000000000000000ULL >> (unsigned)(slot + 32));
    }

    n = h->n2;
    for (i = 0; i < n; i++, e++) {
        unsigned short slot = e->slot;
        unsigned short val = e->val;
        int t;
        int v;
        if (param_1[slot + 3] != val) {
            int *s = *param_4[val];
            setReg_828588F8(param_1[1], slot, (s[1] & 7) << 10, 0xffffe3ff);
            setReg_828588F8(param_1[1], e->slot, (s[3] & 7) << 13, 0xffff1fff);
            setReg_828588F8(param_1[1], e->slot, (s[5] & 7) << 16, 0xfff8ffff);
            fn_82639380(param_1[1], e->slot, s[9]);
            setReg2_828588F8(param_1[1], e->slot, (s[0xb] & 3) << 23, 0xfe7fffff);
            fn_82639528(param_1[1], e->slot, s[0xd]);
            fn_826397C8(param_1[1], e->slot, s[0x11]);
            param_1[slot + 3] = val;
        }
        t = tbl[e->idx];
        if (*(unsigned *)(t + 0x1c) != 4) {
            v = *(int *)(t + 0x34);
        } else {
            v = ((int *)*(int *)(t + 0x34))[*(U8 *)(*(int *)(rec + 8) + slot)];
        }
        fn_8263CBB0(param_1[1], slot, v, 0x8000000000000000ULL >> (unsigned)(slot + 32));
    }
}
