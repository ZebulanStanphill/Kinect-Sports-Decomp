typedef unsigned int uint;

typedef struct Def_82B103B8 {
    uint f0;
    uint f4;
    uint flags;          /* 0x08 */
} Def_82B103B8;

typedef struct Elem_82B103B8 {
    uint f0;             /* 0x00 */
    uint f4;
    uint f8;
    Def_82B103B8 *def;   /* 0x0c */
} Elem_82B103B8;

typedef struct Link_82B103B8 {
    uint next;
    uint prev;
} Link_82B103B8;

typedef struct Node_82B103B8 {
    uint f0;
    uint f4;
    uint flags;                    /* 0x08 */
    uint pad0c[4];
    uint f1c;                      /* 0x1c */
    uint f20;
    Link_82B103B8 link;            /* 0x24 */
    Elem_82B103B8 *items[8];       /* 0x2c */
} Node_82B103B8;

unsigned int _CountLeadingZeros(long);

extern uint *fn_82AD17B0(void *ctx, Def_82B103B8 *def);
extern uint fn_82AD1978(uint res, uint *ins);
extern void fn_82B0FF30(void *ctx, Node_82B103B8 *node, uint res);
extern uint fn_82B84350(void *ctx, uint a, int b, uint c);

static __forceinline int below_82B103B8(uint a, uint b)
{
    if (a < b)
        return 1;
    return 0;
}

static __forceinline Elem_82B103B8 *find_82B103B8(Elem_82B103B8 **arr, uint n, Elem_82B103B8 *p)
{
    uint j;
    for (j = 0; below_82B103B8(j, n); j++) {
        Elem_82B103B8 *e = arr[j];
        if (p == e)
            return e;
        if (p->def == e->def)
            return e;
    }
    return 0;
}

uint fn_82B103B8(void *ctx, Node_82B103B8 *node)
{
    uint res;
    Link_82B103B8 *sl;
    Link_82B103B8 *dl;
    uint i;
    int count;

    res = fn_82B84350(ctx, node->f1c, 0, (node->flags >> 14) & 7);

    sl = (Link_82B103B8 *)(((uint)node & ~1u) + 0x24);
    dl = (Link_82B103B8 *)((res & ~1u) + 0x24);
    dl->next = sl->next;
    *(uint *)(sl->next & ~1u) = (uint)dl - 0x24;
    dl->prev = (uint)sl - 0x24;
    sl->next = (uint)&dl->prev;

    count = 0;
    for (i = 0; below_82B103B8(i, (node->flags >> 19) & 7); i++) {
        Elem_82B103B8 *p = node->items[i];
        Def_82B103B8 *def = p->def;
        if (p == find_82B103B8(node->items, (node->flags >> 19) & 7, p)) {
            uint k;
            uint mask = (def->flags >> 1) & 0xf;
            for (k = 0; k < ((def->flags >> 14) & 7); k++) {
                uint bit = mask & ~(mask - 1);
                uint *ins;
                uint v;
                uint w;
                mask -= bit;
                ins = fn_82AD17B0(ctx, def);
                v = (uint)(-1 - (int)_CountLeadingZeros(bit)) << 5;
                w = *ins;
                *ins = (v & 0x360) | 0x2001c80 | (w & 0xf3fffc9f);
                *ins = (p->f0 & 0x1f) | (*ins & ~0x1fu);
                ((Node_82B103B8 *)res)->items[count] = (Elem_82B103B8 *)fn_82AD1978(res, ins);
                count++;
            }
        }
    }
    fn_82B0FF30(ctx, node, res);
    return res;
}
