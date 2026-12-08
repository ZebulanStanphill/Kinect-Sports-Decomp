typedef union Mask_82BBA888 {
    unsigned char b[4];
    unsigned int w;
} Mask_82BBA888;

typedef struct Node_82BBA888 Node_82BBA888;

struct Node_82BBA888 {
    void *vt;                    /* 0x00 */
    char pad4[0x10];
    int count;                   /* 0x14 */
    int type;                    /* 0x18 */
    char pad1c[0x64];
    unsigned int mask[6];        /* 0x80 */
    unsigned char flagA[6];      /* 0x98 */
    unsigned char flagB[6];      /* 0x9e */
    unsigned char fa4;           /* 0xa4 */
    char pada5[0x23];
    unsigned int reg[8];         /* 0xc8 */
    Node_82BBA888 *child[5];     /* 0xe8 */
    char padfc[0x2c0];
    int f3bc;                    /* 0x3bc */
};

typedef struct Ctx_82BBA888 {
    char pad0[0x868];
    int f868;
} Ctx_82BBA888;

extern char lbl_820E08A0[];
extern unsigned int fn_82BBA368(Node_82BBA888 *self, int index, Ctx_82BBA888 *ctx);
unsigned long _byteswap_ulong(unsigned long);

static __forceinline void MergeWords(unsigned int *dst, const unsigned int *src, int b)
{
    dst[4] = dst[3];
    dst[3] = dst[b];
    dst[2] = src[2];
    dst[1] = src[1];
}

static __forceinline void MergeBytes(unsigned char *dst, const unsigned char *src, int b)
{
    dst[4] = dst[3];
    dst[3] = dst[b];
    dst[2] = src[2];
    dst[1] = src[1];
}

void fn_82BBA888(Node_82BBA888 *self, Ctx_82BBA888 *ctx)
{
    int a;
    int b;
    Node_82BBA888 *sub;
    int d;
    unsigned int m;
    Mask_82BBA888 t;
    Mask_82BBA888 src;

    if (self->type != 0x12) {
        return;
    }
    a = 0;
    b = 0;
    if (self->child[1]->type == 0x13) {
        a = 1;
        b = 2;
    }
    if (self->child[2]->type == 0x13) {
        a = 2;
        b = 1;
    }
    if (a == 0) {
        return;
    }
    sub = self->child[a];
    if (sub->mask[0] != 0) {
        return;
    }
    d = sub->f3bc - ctx->f868;
    if ((d >= 0 ? d : 0) > 1) {
        return;
    }
    m = fn_82BBA368(self, a, ctx);
    t.w = 0;
    src.w = sub->mask[0];
    t.b[0] = src.b[0] != 1;
    t.b[1] = src.b[1] != 1;
    t.b[2] = src.b[2] != 1;
    t.b[3] = src.b[3] != 1;
    if (_byteswap_ulong(m) > _byteswap_ulong(t.w)) {
        return;
    }
    if ((t.w & m) != t.w) {
        return;
    }
    if (self->flagB[a] != 0) {
        return;
    }
    if (self->flagA[a] != 0) {
        return;
    }
    if (sub->fa4 != 0) {
        return;
    }
    self->type = 0x14;
    self->vt = lbl_820E08A0;
    MergeWords((unsigned int *)self->child, (const unsigned int *)sub->child, b);
    MergeWords(self->mask, sub->mask, b);
    MergeBytes(self->flagB, sub->flagB, b);
    MergeBytes(self->flagA, sub->flagA, b);
    MergeWords(self->reg, sub->reg, b);
    if (self->child[4] != 0) {
        self->count = 4;
    } else {
        self->count = 3;
    }
}
