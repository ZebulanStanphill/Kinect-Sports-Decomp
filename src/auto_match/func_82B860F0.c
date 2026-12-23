typedef struct {
    unsigned prev;
    unsigned tag;
    unsigned val;
} Link_82B860F0;

typedef struct {
    char pad[0x18];
    unsigned head;
    unsigned head2;
    unsigned pad2[0x5c / 4 - 8];
    unsigned m5c;
} List_82B860F0;

typedef struct {
    char pad[0x30];
    unsigned m30;
    char pad2[0x234 - 0x34];
    List_82B860F0 *list;
} Self_82B860F0;

typedef struct {
    unsigned : 4;
    unsigned f : 3;
    unsigned : 25;
} Hdr_82B860F0;

typedef struct {
    unsigned : 15;
    unsigned B : 3;
    unsigned : 8;
    unsigned flag : 1;
    unsigned A : 4;
    unsigned : 1;
} W8_82B860F0;

typedef struct {
    char pad[8];
    W8_82B860F0 w;
} Node_82B860F0;

typedef struct {
    Hdr_82B860F0 h;
    int pad[2];
    Node_82B860F0 *node;
} Src_82B860F0;

extern Node_82B860F0 *fn_82AD35E8(Self_82B860F0 *, List_82B860F0 *, int, Src_82B860F0 *, Src_82B860F0 *);
extern Hdr_82B860F0 *fn_82AD17B0(Self_82B860F0 *, Node_82B860F0 *);
extern int fn_82B81D80(Node_82B860F0 *, unsigned, int);
extern Node_82B860F0 *fn_82B841E8(Self_82B860F0 *, List_82B860F0 *, int, int, int, int);
extern int fn_82AD2128(Node_82B860F0 *, int, unsigned, Self_82B860F0 *);
extern int fn_82AD1A40(Node_82B860F0 *, void *, Self_82B860F0 *);
extern int fn_82AD1978(int, Hdr_82B860F0 *);

static __forceinline void linkInsert(unsigned *h, unsigned r)
{
    Link_82B860F0 *l = (Link_82B860F0 *)((r & 0xfffffffe) + 0x24);
    l->prev = *h;
    *(unsigned *)(*h & 0xfffffffe) = (unsigned)l - 0x24;
    l->tag = ((unsigned)h - 0x24) | 1;
    *h = (unsigned)&l->tag;
}

static __forceinline void linkBack(unsigned *h, unsigned r, unsigned flag)
{
    Link_82B860F0 *l = (Link_82B860F0 *)((r & 0xfffffffe) + 0x24);
    l->tag = h[1];
    *(unsigned *)((h[1] & 0xfffffffe) + 0x24) = (unsigned)&l->tag;
    l->prev = (unsigned)&h[1] | flag;
    h[1] = (unsigned)l - 0x24;
}

Hdr_82B860F0 *fn_82B860F0(Self_82B860F0 *self, Hdr_82B860F0 *hdr, unsigned int opcode, int owner,
                          unsigned char clone)
{
    Node_82B860F0 *node;
    unsigned int mask;

    node = ((Src_82B860F0 *)hdr)->node;
    if (clone != 0) {
        Hdr_82B860F0 *nh;
        Node_82B860F0 *n;
        n = fn_82AD35E8(self, self->list, 0, (Src_82B860F0 *)hdr, (Src_82B860F0 *)hdr);
        nh = fn_82AD17B0(self, n);
        nh->f = hdr->f;
        hdr = nh;
        linkInsert(&self->list->head, (unsigned int)n);
        node = n;
    }
    node->w.flag = 1;
    mask = (unsigned int)(1 << hdr->f) - 1;
    node->w.A = mask;
    node->w.B = (((0x8da691691448ULL >> mask) >> mask) >> mask);
    fn_82B81D80(node, opcode, 0xe4);
    if ((self->m30 & 0xffff0000) == 0xffff0000) {
        unsigned int tag = opcode >> 4;
        unsigned char ok = 0;
        if (tag == 0x3d) {
            *(unsigned int *)hdr = *(unsigned int *)hdr | 1;
            ok = 1;
        } else if (tag <= 3) {
            ok = 1;
        }
        if (ok) {
            unsigned int cur = self->list->m5c;
            if (cur == 0 || (*(unsigned int *)((unsigned int)cur + 8) & 0x3f80) != 0x3a80) {
                Node_82B860F0 *nn;
                List_82B860F0 *li;
                nn = fn_82B841E8(self, self->list, 0, 0x75, 0, 0);
                if (cur == 0) {
                    linkBack(&self->list->head, (unsigned int)nn, 1);
                } else {
                    linkBack((unsigned int *)((cur & 0xfffffffe) + 0x24), (unsigned int)nn, 0);
                }
                li = self->list;
                if (li->m5c != 0) {
                    fn_82AD2128(nn, 0, li->m5c, self);
                }
                li->m5c = (unsigned int)nn;
                cur = (unsigned int)nn;
                *(unsigned int *)((char *)nn + 8) = *(unsigned int *)((char *)nn + 8) | 0x2000000;
            }
            fn_82AD1A40(node, (void *)cur, self);
        }
    }
    fn_82AD1978(owner, hdr);
    return hdr;
}
