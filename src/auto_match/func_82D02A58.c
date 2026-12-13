typedef struct TreeChunk_82D02A58 {
    unsigned int prev_foot;
    unsigned int head;
    struct TreeChunk_82D02A58 *fd;
    struct TreeChunk_82D02A58 *bk;
    struct TreeChunk_82D02A58 *child[2];
    struct TreeChunk_82D02A58 *parent;
    int index;
} TreeChunk_82D02A58;

typedef struct MState_82D02A58 {
    unsigned int f00;
    unsigned int f04;
    unsigned int treemap;
    unsigned int f0c[3];
    TreeChunk_82D02A58 *treebins[32];
} MState_82D02A58;

extern unsigned int fn_82D02880(unsigned int size);

static __forceinline int treeShift(int i)
{
    return i == 31 ? 0 : (25 - (i >> 1));
}

void fn_82D02A58(MState_82D02A58 *m, TreeChunk_82D02A58 *x, unsigned int s)
{
    TreeChunk_82D02A58 **h;
    int i;

    i = fn_82D02880(s);
    h = &m->treebins[i];
    x->index = i;
    x->child[0] = x->child[1] = 0;
    if ((m->treemap & (1u << i)) == 0) {
        m->treemap |= (1u << i);
        *h = x;
        x->parent = (TreeChunk_82D02A58 *)h;
        x->bk = x->fd = x;
    } else {
        TreeChunk_82D02A58 *t = *h;
        unsigned int k = s << treeShift(i);
        for (;;) {
            if ((t->head & ~3) != s) {
                TreeChunk_82D02A58 **c = &t->child[(k >> 31) & 1];
                k <<= 1;
                if (*c != 0) {
                    t = *c;
                } else {
                    *c = x;
                    x->parent = t;
                    x->bk = x->fd = x;
                    break;
                }
            } else {
                TreeChunk_82D02A58 *f = t->fd;
                t->fd = f->bk = x;
                x->fd = f;
                x->bk = t;
                x->parent = 0;
                break;
            }
        }
    }
}
