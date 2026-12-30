typedef struct NodeA_822B80E8 {
    char pad000[0x170];
    void *cbFn;    /* 0x170 */
    int cbData;    /* 0x174 */
    void *cbOwner; /* 0x178 */
    char pad17c[0x2c];
    int flag1A8; /* 0x1a8 */
} NodeA_822B80E8;

typedef struct NodeC_822B80E8 NodeC_822B80E8;

typedef struct NodeCVtbl_822B80E8 {
    void (*dtor)(NodeC_822B80E8 *self, int flags);
} NodeCVtbl_822B80E8;

struct NodeC_822B80E8 {
    NodeCVtbl_822B80E8 *vtbl; /* 0x00 */
    char pad004[0xe4];
    int mE8;   /* 0xe8 */
    int mEC;   /* 0xec */
    float mF0; /* 0xf0 */
};

typedef struct Sub28_822B80E8 {
    int pad00;
    void *m04;
} Sub28_822B80E8;

typedef struct Sub2C0_822B80E8 {
    char pad00[0x20];
    void *m20;           /* 0x20 */
    NodeC_822B80E8 *m24; /* 0x24 */
} Sub2C0_822B80E8;

typedef struct SharedPtr_822B80E8 {
    void *ptr;
    void *rep;
} SharedPtr_822B80E8;

typedef struct Sub328_822B80E8 {
    int pad00;
    void *m04; /* 0x04 */
    int pad08;
    SharedPtr_822B80E8 sp; /* 0x0c */
} Sub328_822B80E8;

typedef struct Self_822B80E8 {
    int pad00;
    void *ctx;             /* 0x04 */
    void *graph;           /* 0x08 */
    NodeA_822B80E8 *nodeA; /* 0x0c */
    void *nodeB;           /* 0x10 */
    char m14[0x14];        /* 0x14 */
    Sub28_822B80E8 sub28;  /* 0x28 */
    char pad30[0x120];
    char m150[0x170];       /* 0x150 */
    Sub2C0_822B80E8 sub2c0; /* 0x2c0 */
    char pad2e8[0x40];
    Sub328_822B80E8 sub328; /* 0x328 */
} Self_822B80E8;

typedef struct Desc1_822B80E8 {
    char pad00[0x10];
    float f10; /* 0x10 */
    float f14; /* 0x14 */
    char pad18[0x14];
    int i2c;   /* 0x2c */
    float f30; /* 0x30 */
} Desc1_822B80E8;

typedef struct Desc2_822B80E8 {
    char pad00[0x10];
    float f10; /* 0x10 */
    float f14; /* 0x14 */
    char pad18[0x18];
    int i30;          /* 0x30 */
    unsigned int u34; /* 0x34 */

} Desc2_822B80E8;

typedef struct Desc3_822B80E8 {
    char pad00[0x10];
    float f10; /* 0x10 */
    float f14; /* 0x14 */
    char pad18[0x14];
    int i2c; /* 0x2c */
} Desc3_822B80E8;

extern void fn_822315A0(void *rep);
extern void *fn_8234C000(void *sub, void *graph, void *node);
extern SharedPtr_822B80E8 *fn_8234D5A0(SharedPtr_822B80E8 *out, Desc3_822B80E8 *desc);
extern void *fn_8250DA48(void *mem, Desc1_822B80E8 *desc);
extern NodeA_822B80E8 *fn_8255F0B8(void *mem, void *ctx, int flag);
extern void *fn_827F04B0(unsigned int size);
extern void fn_827F0FB8(void *graph, void *node, int flag);
extern void *fn_827F1148(void *mem, void *ctx, int flag);
extern void fn_827F2DD0(void *ctx, void *graph, float fade, int mode, int flags);
extern void *fn_827F46E8(unsigned int size);
extern void fn_827F4818(void *desc, int kind, void *a, void *b);
extern void fn_827F5AF8(void *mem, Desc2_822B80E8 *desc);
extern void *fn_82811080(void *pool, unsigned int size, void *tag);
extern void *fn_82811400(void *buf, int kind);

extern void fn_82511558(void);
extern const float lbl_821917A8[];
extern NodeCVtbl_822B80E8 lbl_821B1C88;
extern char lbl_8320A3E0[];

static __forceinline void SwapPtr(void **x, void **y)
{
    void *t = *x;
    *x = *y;
    *y = t;
}

static __forceinline void SwapSP(SharedPtr_822B80E8 *a, SharedPtr_822B80E8 *b)
{
    SwapPtr(&a->rep, &b->rep);
    SwapPtr(&a->ptr, &b->ptr);
}

static __forceinline void MoveAssignSP(SharedPtr_822B80E8 *dst, SharedPtr_822B80E8 *src)
{
    SharedPtr_822B80E8 tmp;
    tmp.ptr = 0;
    tmp.rep = 0;
    if (&tmp != src) {
        SwapSP(&tmp, src);
    }
    SwapSP(dst, &tmp);
    if (tmp.rep != 0) {
        fn_822315A0(tmp.rep);
    }
}

void fn_822B80E8(Self_822B80E8 *self)
{
    void *ctx = self->ctx;
    void *mem;
    void *graph;
    NodeA_822B80E8 *nodeA;
    void *nodeB;
    Sub2C0_822B80E8 *sub2c0;
    Sub328_822B80E8 *sub328;
    void *res;
    SharedPtr_822B80E8 sp;
    Desc3_822B80E8 desc3;
    Desc2_822B80E8 desc2;
    Desc1_822B80E8 desc1;
    SharedPtr_822B80E8 *src;
    void *oldRep;

    mem = fn_827F04B0(0x18c);
    graph = mem != 0 ? fn_827F1148(mem, ctx, 0) : 0;
    self->graph = graph;
    fn_827F2DD0(ctx, graph, 0.0f, 18, 0);

    {
        void *tag = fn_82811400(&desc3, 8);
        void *raw = fn_82811080(lbl_8320A3E0, 0x1b0, tag);
        nodeA = raw != 0 ? fn_8255F0B8(raw, ctx, 0) : 0;
    }
    self->nodeA = nodeA;
    nodeA->cbData = 0;
    nodeA->cbOwner = self->m14;
    nodeA->cbFn = fn_82511558;
    self->nodeA->flag1A8 = 1;
    fn_827F0FB8(self->graph, self->nodeA, 1);
    {
        Sub28_822B80E8 *sub28 = &self->sub28;
        fn_827F0FB8(self->graph, sub28->m04, 1);
        fn_827F4818(&desc1, 0, self->nodeA, sub28->m04);
    }
    desc1.f10 = 0.0f;
    desc1.f14 = 0.0f;
    desc1.i2c = 1;
    desc1.f30 = lbl_821917A8[3];
    {
        void *raw = fn_827F46E8(0x118);
        nodeB = raw != 0 ? fn_8250DA48(raw, &desc1) : 0;
    }
    self->nodeB = nodeB;
    fn_827F0FB8(self->graph, nodeB, 1);

    sub2c0 = &self->sub2c0;
    graph = self->graph;
    nodeB = self->nodeB;
    if (sub2c0->m20 != 0) {
        NodeC_822B80E8 *nodeC;
        fn_827F4818(&desc2, 2, nodeB, sub2c0->m20);
        desc2.f10 = 0.0f;
        desc2.f14 = 0.0f;
        desc2.i30 = 1;
        desc2.u34 = 14;
        nodeC = (NodeC_822B80E8 *)fn_827F46E8(0xf4);
        if (nodeC != 0) {
            fn_827F5AF8(nodeC, &desc2);
            nodeC->mE8 = 0;
            nodeC->vtbl = &lbl_821B1C88;
            nodeC->mEC = desc2.i30;
            nodeC->mF0 = (float)desc2.u34;
        } else {
            nodeC = 0;
        }
        if (nodeC != sub2c0->m24) {
            if (sub2c0->m24 != 0) {
                sub2c0->m24->vtbl->dtor(sub2c0->m24, 1);
            }
            sub2c0->m24 = nodeC;
        }
        fn_827F0FB8(graph, sub2c0->m20, 0);
        fn_827F0FB8(graph, sub2c0->m24, 1);
        nodeB = sub2c0->m24;
    }

    res = fn_8234C000(self->m150, self->graph, nodeB);
    sub328 = &self->sub328;
    graph = self->graph;
    fn_827F4818(&desc3, 1, res, sub328->m04);
    desc3.f10 = 0.0f;
    desc3.f14 = 0.0f;
    desc3.i2c = 1;
    src = fn_8234D5A0(&sp, &desc3);
    MoveAssignSP(&sub328->sp, src);
    if (sp.rep != 0) {
        fn_822315A0(sp.rep);
    }
    fn_827F0FB8(graph, sub328->m04, 0);
    fn_827F0FB8(graph, sub328->sp.ptr, 1);
}
