typedef struct SubA_8284E638 {
    char pad0[0x18];
    unsigned int *offsetPtr; /* 0x18 */
    int count1c;             /* 0x1c */
    char pad20[0x28 - 0x20];
    float f28; /* 0x28 */
    float f2c; /* 0x2c */
    char pad30[0x3c - 0x30];
    float f3c; /* 0x3c */
    char pad40[0x48 - 0x40];
    int i48;   /* 0x48 */
    float f4c; /* 0x4c */
    int pad50;
    int i54; /* 0x54 */
    int i58; /* 0x58 */
    int i5c; /* 0x5c */
    int i60; /* 0x60 */
} SubA_8284E638;

typedef struct SubB_8284E638 {
    char f0[0x10];
    int f10;
    int f14;
    int f18;
    int f1c;
} SubB_8284E638;

typedef struct Node_8284E638 {
    unsigned int unk0;
    unsigned int unk4;
    int countA;            /* 0x08 */
    SubA_8284E638 *itemsA; /* 0x0c */
    int countB;            /* 0x10 */
    SubB_8284E638 *itemsB; /* 0x14 */
} Node_8284E638;

typedef struct OutA_8284E638 {
    char pad0[0x40];
    char mat40[0x40];   /* 0x40 */
    SubA_8284E638 *src; /* 0x80 */
    char pad84[0x8c - 0x84];
    float f8c; /* 0x8c */
    char pad90[0xa8 - 0x90];
    float fa8; /* 0xa8 */
    int fac;   /* 0xac */
    float fb0; /* 0xb0 */
    float fb4; /* 0xb4 */
    float fb8; /* 0xb8 */
    char padbc[0xd4 - 0xbc];
    int fd4;   /* 0xd4 */
    float fd8; /* 0xd8 */
    float fdc; /* 0xdc */
    float fe0; /* 0xe0 */
    float fe4; /* 0xe4 */
    char pade8[0xf0 - 0xe8];
} OutA_8284E638;

typedef struct OutB_8284E638 {
    void *p0;
    void *p4;
    void *p8;
    void *pc;
    void *p10;
} OutB_8284E638;

typedef struct Inst_8284E638 {
    Node_8284E638 *node; /* 0x00 */
    char *base;          /* 0x04 */
    OutA_8284E638 *outA; /* 0x08 */
    OutB_8284E638 *outB; /* 0x0c */
    char pad10[0x28 - 0x10];
    struct Inst_8284E638 **childInsts; /* 0x28 */
    int childCount;                    /* 0x2c */
    Node_8284E638 **children;          /* 0x30 */
    char pad34[0x40 - 0x34];
} Inst_8284E638;

extern char lbl_821960D0[];
extern unsigned int fn_8284E5C0(Node_8284E638 *node, Node_8284E638 **children, int count);
extern int fn_8280CD00(void *mat);
extern void *memset(void *dst, int val, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);

static __forceinline void Set_8284E638(int *p, int v)
{
    *p = v;
}

void fn_8284E638(Node_8284E638 *node, Node_8284E638 **children, int count, char *base, Inst_8284E638 *out,
                 char **childBases)
{
    unsigned int size;
    char *next;
    int i;
    struct Inst_8284E638 ***pChildInsts;

    size = fn_8284E5C0(node, children, count);
    memset(out, 0, size);
    out->node = node;
    out->base = base;
    out->outA = (OutA_8284E638 *)(out + 1);
    out->outB = (OutB_8284E638 *)(out->outA + node->countA);
    pChildInsts = &out->childInsts;
    (*pChildInsts) = (Inst_8284E638 **)(out->outB + node->countB);
    next = (char *)(((unsigned int)((*pChildInsts) + count) + 0xf) & ~0xfu);

    for (i = 0; i < node->countA; i++) {
        out->outA[i].src = &node->itemsA[i];
        out->outA[i].fb8 = (float)node->itemsA[i].i60;
        out->outA[i].fb0 = (float)node->itemsA[i].i48;
        out->outA[i].fb4 = 1.0f / out->outA[i].fb0;
        if (node->itemsA[i].i58 != 0) {
            out->outA[i].f8c = out->outA[i].fb4 * 0.5f;
        }
        out->outA[i].fa8 = 1.0f;
        out->outA[i].fd4 = node->itemsA[i].i54;
        out->outA[i].fd8 = node->itemsA[i].f4c;
        out->outA[i].f8c += (float)node->itemsA[i].i5c * out->outA[i].fb4;
        out->outA[i].fdc = node->itemsA[i].f28;
        out->outA[i].fe0 = node->itemsA[i].f2c;
        out->outA[i].fe4 = node->itemsA[i].f3c;
        if (node->itemsA[i].count1c > 0) {
            memcpy(out->outA[i].mat40, out->base + *node->itemsA[i].offsetPtr, 0x40);
        } else {
            memcpy(out->outA[i].mat40, lbl_821960D0, 0x40);
        }
        Set_8284E638(&out->outA[i].fac, fn_8280CD00(out->outA[i].mat40));
    }

    for (i = 0; i < node->countB; i++) {
        out->outB[i].p0 = &node->itemsB[i];
        out->outB[i].p4 = &node->itemsB[i].f10;
        out->outB[i].p8 = &node->itemsB[i].f14;
        out->outB[i].pc = &node->itemsB[i].f18;
        out->outB[i].p10 = &node->itemsB[i].f1c;
    }

    out->childCount = count;
    out->children = children;
    for (i = 0; i < count; i++) {
        if (children[i] != 0) {
            unsigned int childSize = fn_8284E5C0(children[i], 0, 0);
            (*pChildInsts)[i] = (Inst_8284E638 *)next;
            next += childSize;
            fn_8284E638(children[i], 0, 0, childBases[i], (*pChildInsts)[i], 0);
        }
    }
}
