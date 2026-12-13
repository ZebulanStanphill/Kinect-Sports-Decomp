typedef struct Link_82AD5050 {
    unsigned prev; /* pointer to the slot that points to this node */
    unsigned next; /* tagged pointer to the next node (bit 0 = list head) */
} Link_82AD5050;

typedef struct Inst_82AD5050 Inst_82AD5050;
typedef struct Use_82AD5050 Use_82AD5050;
typedef struct Node_82AD5050 Node_82AD5050;

struct Use_82AD5050 {
    int f0;
    int f4;
    Use_82AD5050 *next;   /* 0x08 */
    Inst_82AD5050 *val;   /* 0x0c */
};

struct Inst_82AD5050 {
    int f0;
    Use_82AD5050 *uses;   /* 0x04 */
    unsigned flags;       /* 0x08 */
    Use_82AD5050 *fc;     /* 0x0c */
    char pad10[0xc];
    Node_82AD5050 *parent; /* 0x1c */
    int f20;
    Link_82AD5050 link;   /* 0x24 */
    int f2c;              /* 0x2c */
    int f30;              /* 0x30 */
};

typedef struct Bits30_82AD5050 {
    unsigned p0 : 4;
    unsigned b4 : 1;
    unsigned p5 : 3;
    unsigned b8 : 1;
    unsigned p9 : 23;
} Bits30_82AD5050;

typedef struct Bits4C_82AD5050 {
    unsigned p0 : 6;
    unsigned b6 : 1;
    unsigned b7 : 1;
    unsigned b8 : 1;
    unsigned b9 : 1;
    unsigned p10 : 22;
} Bits4C_82AD5050;

struct Node_82AD5050 {
    Link_82AD5050 link;   /* 0x00 */
    int f8;
    int *fc;              /* 0x0c */
    char pad10[8];
    char f18[8];          /* 0x18 */
    Link_82AD5050 head;   /* 0x20 */
    char pad28[8];
    Bits30_82AD5050 f30;  /* 0x30 */
    char pad34[0x14];
    int f48;              /* 0x48 */
    Bits4C_82AD5050 f4c;  /* 0x4c */
    char pad50[0x10];
    Inst_82AD5050 *f60;   /* 0x60 */
    char pad64[8];
    int f6c;              /* 0x6c */
    int f70;              /* 0x70 */
};

extern Use_82AD5050 *fn_82AC65F0(Inst_82AD5050 *inst);
extern Node_82AD5050 *fn_82AC68F0(void *ctx);
extern int fn_82AD17B0(void *ctx, Inst_82AD5050 *inst);
extern int fn_82AD18C0(void *ctx, void *v, int z);
extern int fn_82AD1978(Inst_82AD5050 *inst, void *v);
extern void fn_82AD1A40(Inst_82AD5050 *inst, Inst_82AD5050 *ni, void *ctx);
extern void fn_82AD2128(Inst_82AD5050 *inst, int a, Inst_82AD5050 *old, void *ctx);
extern void fn_82B44B88(void *ctx);
extern Inst_82AD5050 *fn_82B841E8(void *ctx, Node_82AD5050 *node, void *pos, int op, int a, int b);
extern void *fn_82B8A3A0(void *ctx, int a, float f1, float f2, float f3, float f4);
extern void fn_82B8F170(Node_82AD5050 *node, int *v, Node_82AD5050 *n);
extern void fn_82B8F328(Node_82AD5050 *n, int v, void *ctx);
extern void fn_82B8F3D8(Node_82AD5050 *node, int a, Inst_82AD5050 *inst, void *ctx);

static __forceinline void listPushBack_82AD5050(Link_82AD5050 *head, Inst_82AD5050 *owner)
{
    Link_82AD5050 *l = &owner->link;
    /* List entries point at the owning instruction, including the tagged sentinel. */
    l->prev = head->prev;
    *(unsigned *)(head->prev & ~1) = (unsigned)l - 0x24;
    l->next = ((unsigned)head - 0x24) | 1;
    head->prev = (unsigned)&l->next;
}

Node_82AD5050 *fn_82AD5050(void *ctx, Node_82AD5050 *node, Inst_82AD5050 *inst, void *arg)
{
    Use_82AD5050 *use;
    Inst_82AD5050 *i2;
    Inst_82AD5050 *i3;
    void *c;

    use = fn_82AC65F0(inst);
    if ((use->val->flags & 0x3f80) != 0x3c00) {
        Node_82AD5050 *n;
        Link_82AD5050 *ol;
        Link_82AD5050 *nl;
        Link_82AD5050 *l;
        Inst_82AD5050 *ni;
        Use_82AD5050 **pp;
        int v;

        n = fn_82AC68F0(ctx);
        ol = (Link_82AD5050 *)((unsigned)node & ~1);
        nl = (Link_82AD5050 *)((unsigned)n & ~1);
        nl->next = ol->next;
        ((Link_82AD5050 *)(ol->next & ~1))->prev = (unsigned)&nl->next;
        nl->prev = (unsigned)&ol->next;
        {
            unsigned *pNext = &ol->next;
            *pNext = (unsigned)nl;
        }

        n->f30.b8 = node->f30.b8;
        {
            Bits4C_82AD5050 bits = node->f4c;
            n->f4c.b9 = bits.b9;
        }
        n->f4c.b8 = node->f4c.b8;
        n->f70 = node->f70;
        {
            Bits4C_82AD5050 bits = node->f4c;
            n->f4c.b7 = bits.b7;
        }
        {
            Bits4C_82AD5050 bits = node->f4c;
            n->f4c.b6 = bits.b6;
        }
        n->f6c = node->f6c;
        n->f48 = node->f48;
        v = 0;
        if (node->fc != 0) {
            v = *node->fc;
        }
        fn_82B8F328(n, v, ctx);
        n->f30.b4 = node->f30.b4;
        fn_82B8F170(node, node->fc, n);
        node->f30.b4 = 1;

        ni = fn_82B841E8(ctx, n, n->f18, 0x78, 0, 0);
        ni->flags |= 0x40;

        l = &((Inst_82AD5050 *)((unsigned)inst & ~1))->link;
        ((Inst_82AD5050 *)(l->next & ~1))->link.prev = l->prev;
        *(unsigned *)(l->prev & ~1) = l->next;
        fn_82B8F3D8(node, 1, inst, ctx);
        listPushBack_82AD5050(&n->head, (Inst_82AD5050 *)((unsigned)inst & ~1u));

        if (n->f60 != 0) {
            fn_82AD2128(inst, 1, n->f60, ctx);
        }
        n->f60 = inst;
        inst->flags |= 0x2000000;
        inst->parent = n;

        for (pp = &use->val->uses; *pp != use; pp = &(*pp)->next) {
        }
        *pp = use->next;
        use->next = ni->uses;
        ni->uses = use;
        use->val = ni;
        fn_82B44B88(ctx);
        node = n;
    }
    i2 = fn_82B841E8(ctx, node, node->f18, 0x6c, 2, 1);
    c = fn_82B8A3A0(ctx, 1, 3.402823466e+38f, 0.0f, 0.0f, 0.0f);
    i2->f2c = fn_82AD1978(i2, (void *)fn_82AD18C0(ctx, arg, 0));
    i2->f30 = fn_82AD1978(i2, (void *)fn_82AD18C0(ctx, c, 0));
    i2->flags |= 0x20000;
    i2->flags = (inst->flags & 0x40000) | (i2->flags & ~0x40000);
    fn_82AD1978(i2, use);
    fn_82AD1A40(inst, i2, ctx);
    i3 = fn_82B841E8(ctx, node, node->f18, 0x75, 0, 0);
    i3->flags |= 0x2000000;
    fn_82AD1978(i3, (void *)fn_82AD17B0(ctx, i2));
    return node;
}
