typedef struct Node_82648D40 {
    int pad0;
    int pad4;
    unsigned int addr;
    struct Node_82648D40 *next;
} Node_82648D40;

typedef struct Block_82648D40 {
    unsigned int w0;
    unsigned int w1;
    int *base;
} Block_82648D40;

typedef struct Obj_82648D40 {
    char *owner;
    int type;
    int tag;
    int ref;
    int flags;
    int pad14;
    int pad18;
    int *addrs[15];
    Block_82648D40 *blocks[16];
    unsigned int count;
} Obj_82648D40;

extern void fn_8264D6C0(unsigned int start, unsigned int end, int flags);
extern void fn_8265C990(void *p, unsigned int flags);

static __forceinline void clearBit_82648D40(Block_82648D40 *blk, int *addr)
{
    unsigned int idx = (addr - blk->base) / 16;
    ((unsigned char *)blk)[idx >> 3] &= ~(unsigned char)(1 << (idx & 7));
}

static __forceinline void release_82648D40(char *owner, Block_82648D40 *blk)
{
    Node_82648D40 *prev;
    Node_82648D40 *n;
    unsigned int a;
    unsigned int v;
    unsigned int s;

    if (blk->w0 == 0 && blk->w1 == 0) {
        prev = (Node_82648D40 *)(owner + 0x5510);
        if (prev != (Node_82648D40 *)blk) {
            while (prev->next != 0) {
                n = prev->next;
                if (n == (Node_82648D40 *)blk) {
                    a = n->addr;
                    v = (((a >> 20) + 0x200) & 0x1000) + (a & 0x1fffffff);
                    s = v - 0x40000000;
                    fn_8264D6C0(s, s + 0x1000, 0);
                    fn_8265C990((void *)n->addr, 0xb1800000);
                    prev->next = n->next;
                    fn_8265C990(n, 0x24800000);
                } else {
                    prev = n;
                }
            }
        }
    }
}

int fn_82648D40(Obj_82648D40 *p)
{
    char *owner = p->owner;
    int n = p->ref - 1;
    unsigned int i;

    p->ref = n;
    if (n != 0)
        return n;

    if (p->type == 9) {
        for (i = 0; i < p->count; i++) {
            clearBit_82648D40(p->blocks[i], p->addrs[i]);
            release_82648D40(owner, p->blocks[i]);
        }
    } else if (p->type == 10) {
        if (p->addrs[0] != 0) {
            clearBit_82648D40(p->blocks[0], p->addrs[0]);
        }
        release_82648D40(owner, p->blocks[0]);
        if ((p->flags & (int)0xff000000) == 0x2000000) {
            owner[0x2abf] &= 0x7f;
        }
    }
    p->tag = 0x78787878;
    fn_8265C990(p, 0x24800000);
    return 0;
}
