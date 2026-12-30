#pragma pack(push, 1)

typedef struct ItemE8_828308B8 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned char fc;
    unsigned char fd;
} ItemE8_828308B8;

typedef struct Item114_828308B8 {
    unsigned int f0;
    unsigned char f4;
    unsigned int f5;
    unsigned char pad[24];
} Item114_828308B8;

#pragma pack(pop)

typedef struct ItemEC_828308B8 {
    unsigned int f0;
    unsigned int count;
    unsigned int f8;
    unsigned int fc;
    unsigned int f10;
} ItemEC_828308B8;

typedef struct ItemFC_828308B8 {
    unsigned int f0;
    unsigned int f4;
    unsigned int count;
} ItemFC_828308B8;

typedef struct Item118_828308B8 {
    unsigned int f0;
    unsigned int count;
} Item118_828308B8;

typedef struct Item11C_828308B8 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned char fc;
    unsigned char fd;
    unsigned short fe;
} Item11C_828308B8;

typedef struct Inner_828308B8 {
    unsigned char pad[0x44];
    unsigned int f44;
} Inner_828308B8;

typedef struct Node_828308B8 {
    unsigned char pad[0x24];
    Inner_828308B8 *f24;
    void *f28;
} Node_828308B8;

typedef struct Arg70_828308B8 {
    unsigned int f0;
    unsigned int f4;
    unsigned int f8;
    unsigned int fc;
    unsigned char f10;
    unsigned char f11;
    unsigned short f12;
} Arg70_828308B8;

typedef struct Out60_828308B8 {
    unsigned int w[4];
} Out60_828308B8;

typedef struct Header_828308B8 {
    unsigned char pad0[0x28];
    unsigned int count1;
    unsigned int count2;
    unsigned int unk30;
    unsigned int count3;
    unsigned char pad38[0x19];
    unsigned char count4;
    unsigned char unk52;
    unsigned char count5;
    unsigned char pad54[0x74];
    unsigned int baseA;
    unsigned char padCC[0x14];
    unsigned int *arrE0;
    unsigned int baseB;
    ItemE8_828308B8 *arrE8;
    ItemEC_828308B8 *arrEC;
    unsigned int *arrF0;
    unsigned char padF4[0x8];
    ItemFC_828308B8 *arrFC;
    unsigned int *arr100;
    unsigned char pad104[0x10];
    Item114_828308B8 *arr114;
    Item118_828308B8 *arr118;
    Item11C_828308B8 *arr11C;
} Header_828308B8;

typedef struct Ctx_828308B8 {
    unsigned char pad0[0x3e4];
    unsigned int f3e4;
    unsigned char pad3e8[0x9];
    unsigned char f3f1;
} Ctx_828308B8;

extern Header_828308B8 *fn_828302D8(Header_828308B8 *hdr);
extern unsigned int *fn_828252D0(unsigned int size);
extern void fn_828252D8(void *ptr);
extern void fn_82829A80(Ctx_828308B8 *ctx, const char *name, unsigned int addr, unsigned int *out,
                        unsigned int mask);
extern void fn_82829758(unsigned int handle, unsigned int *outPtr, unsigned int a, unsigned int b,
                        unsigned int mask, int flag);
extern void fn_8282BBD0(Ctx_828308B8 *ctx, unsigned int a, unsigned int b, unsigned int c, unsigned int d,
                        unsigned int e, unsigned int f);
extern void fn_82830268(Ctx_828308B8 *ctx, unsigned int a, unsigned int b, unsigned int c);
extern int fn_82827980(Ctx_828308B8 *ctx, unsigned int addr, Node_828308B8 **outNode);
extern void *fn_8265C9E0(unsigned int size);
extern void fn_82828B78(void *obj, unsigned char *a, unsigned char *b);
extern void fn_82826568(Ctx_828308B8 *ctx, unsigned int idx, Inner_828308B8 **outInner);
extern void fn_828277F0(Ctx_828308B8 *ctx, const char *name, unsigned int addr, Inner_828308B8 **outInner,
                        unsigned int mask);
extern Out60_828308B8 *fn_828311B0(Out60_828308B8 *ret, void *obj, const Arg70_828308B8 *arg);
extern const char lbl_8201F044[];

static __forceinline const Arg70_828308B8 *MakeArg70(Arg70_828308B8 *arg, unsigned int f0, unsigned int f4,
                                                     unsigned int f8, unsigned int fc, unsigned char f10,
                                                     unsigned char f11, unsigned short f12)
{
    arg->f4 = f4;
    arg->f11 = f11;
    arg->f10 = f10;
    arg->f12 = f12;
    arg->f8 = f8;
    arg->fc = fc;
    arg->f0 = f0;
    return arg;
}

void fn_828308B8(Header_828308B8 *hdr, Ctx_828308B8 *ctx)
{
    unsigned int *table = 0;
    unsigned int i, j, idx;
    unsigned char tmp50;
    Node_828308B8 *node;
    unsigned int out58;
    Header_828308B8 *h = fn_828302D8(hdr);

    if (h->count1 != 0) {
        table = fn_828252D0(h->count1 * 4);
    }

    ctx->f3f1 = 0;

    for (i = 0; i < hdr->count1; ++i) {
        unsigned int addr = hdr->arr114[hdr->arrE8[i].fc - 1].f0 + hdr->baseA;
        const char *name;
        unsigned int mask;
        if (hdr->baseB != 0) {
            name = (const char *)(hdr->arrE0[hdr->arrE8[i].f0 - 1] + hdr->baseB);
        } else {
            name = lbl_8201F044;
        }
        mask = 1u << hdr->arrE8[i].fd;
        fn_82829A80(ctx, name, addr, &out58, mask);
        if (hdr->arrE8[i].f8 != 0) {
            fn_82829758(out58, &table[i], hdr->arrE8[i].f4, hdr->arrE8[i].f8, mask, 1);
        }
    }

    idx = 0;
    for (i = 0; i < hdr->count2; ++i) {
        for (j = 0; j < hdr->arrEC[i].count; ++j) {
            unsigned int val = hdr->arrF0[idx];
            unsigned int k = hdr->arrEC[i].f0;
            fn_8282BBD0(ctx, table[k - 1] + val, val, k, hdr->arrEC[i].fc, hdr->arrEC[i].f8,
                        hdr->arrEC[i].f10);
            ++idx;
        }
    }

    idx = 0;
    for (i = 0; i < hdr->count3; ++i) {
        for (j = 0; j < hdr->arrFC[i].count; ++j) {
            fn_82830268(ctx, hdr->arr100[idx], hdr->arrFC[i].f0, hdr->arrFC[i].f4);
            ++idx;
        }
    }

    ctx->f3e4 = 0;
    idx = 0;
    for (i = 0; i < hdr->count4; ++i) {
        unsigned int addr = hdr->arr114[i].f0 + hdr->baseA;
        unsigned int f5 = hdr->arr114[i].f5;
        void *obj;
        fn_82827980(ctx, addr, &node);
        obj = fn_8265C9E0(0x10);
        if (obj != 0) {
            fn_82828B78(obj, &tmp50, &tmp50);
        } else {
            obj = 0;
        }
        node->f28 = obj;
        if (f5 != 0) {
            ctx->f3e4 = hdr->arrE8[f5 - 1].f0;
            fn_82826568(ctx, f5, &node->f24);
            for (j = 0; j < hdr->count5; ++j) {
                if (hdr->arr118[j].f0 == f5) {
                    unsigned int k;
                    for (k = 0; k < hdr->arr118[j].count; ++k) {
                        Out60_828308B8 out60;
                        Arg70_828308B8 arg70;
                        Item11C_828308B8 *it = &hdr->arr11C[idx];
                        fn_828311B0(&out60, node->f28,
                                    MakeArg70(&arg70, node->f24->f44 + it->f4, it->f4, it->f0, it->f8, it->fc,
                                              it->fd, it->fe));
                        ++idx;
                    }
                }
            }
        } else {
            fn_828277F0(ctx, lbl_8201F044 + 4, addr, &node->f24, 1u << hdr->arr114[i].f4);
        }
    }

    fn_828252D8(table);
    ctx->f3f1 = 1;
}
