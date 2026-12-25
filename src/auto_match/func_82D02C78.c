/* hkLargeBlockAllocator's large-chunk search (dlmalloc's tmalloc_large): finds the smallest free tree chunk
 * that holds nb bytes, unlinks it, splits off the remainder when it is large enough and returns the
 * chunk's memory, or 0 when no tree chunk fits. */
typedef struct TreeChunk_82D02C78 {
    unsigned int prevFoot;               /* 0x0 */
    unsigned int head;                   /* 0x4 */
    struct TreeChunk_82D02C78 *fd;       /* 0x8 */
    struct TreeChunk_82D02C78 *bk;       /* 0xC */
    struct TreeChunk_82D02C78 *child[2]; /* 0x10 */
    struct TreeChunk_82D02C78 *parent;   /* 0x18 */
    unsigned int index;                  /* 0x1C */
} TreeChunk_82D02C78;

typedef struct Allocator_82D02C78 {
    void *vtable;                          /* 0x0 */
    unsigned int smallmap;                 /* 0x4 */
    unsigned int treemap;                  /* 0x8 */
    unsigned int dvsize;                   /* 0xC */
    void *top;                             /* 0x10 */
    void *dv;                              /* 0x14 */
    TreeChunk_82D02C78 *treebins[32];      /* 0x18 */
    char unknown98[0xBC - 0x98];           /* 0x98 */
    unsigned int sumAllocatedSize;         /* 0xBC */
    unsigned int sumAllocatedWithOverhead; /* 0xC0 */
} Allocator_82D02C78;

unsigned int fn_82D02880(unsigned int size);
void fn_82D02A58(Allocator_82D02C78 *m, TreeChunk_82D02C78 *chunk, unsigned int size);
void fn_82D02B68(Allocator_82D02C78 *m, TreeChunk_82D02C78 *chunk);

static __forceinline int leftshiftForTreeIndex(int i)
{
    return (i == 31) ? 0 : (31 - ((i >> 1) + 8 - 2));
}

void *fn_82D02C78(Allocator_82D02C78 *m, unsigned int nb)
{
    TreeChunk_82D02C78 *v = 0;
    unsigned int rsize = -nb;
    TreeChunk_82D02C78 *t;
    int idx = fn_82D02880(nb);

    if ((t = m->treebins[idx]) != 0) {
        unsigned int sizebits = nb << leftshiftForTreeIndex(idx);
        TreeChunk_82D02C78 *rst = 0;
        for (;;) {
            TreeChunk_82D02C78 *rt;
            unsigned int trem = (t->head & ~3) - nb;
            if (trem < rsize) {
                v = t;
                if ((rsize = trem) == 0) {
                    break;
                }
            }
            rt = t->child[1];
            t = t->child[sizebits >> 31];
            if (rt != 0 && rt != t) {
                rst = rt;
            }
            if (t == 0) {
                t = rst;
                break;
            }
            sizebits <<= 1;
        }
    }
    if (t == 0 && v == 0) {
        unsigned int bit = 1 << idx;
        unsigned int leftbits = ((bit << 1) | -(bit << 1)) & m->treemap;
        if (leftbits != 0) {
            unsigned int y = (leftbits & -leftbits) - 1;
            unsigned int k = (y >> 12) & 16;
            unsigned int n = k;
            y >>= k;
            n += k = (y >> 5) & 8;
            y >>= k;
            n += k = (y >> 2) & 4;
            y >>= k;
            n += k = (y >> 1) & 2;
            y >>= k;
            n += k = (y >> 1) & 1;
            y >>= k;
            t = m->treebins[n + y];
        }
    }
    while (t != 0) {
        unsigned int trem = (t->head & ~3) - nb;
        if (trem < rsize) {
            rsize = trem;
            v = t;
        }
        t = t->child[0] != 0 ? t->child[0] : t->child[1];
    }
    if (v == 0) {
        return 0;
    }
    {
        TreeChunk_82D02C78 *r = (TreeChunk_82D02C78 *)((char *)v + nb);
        fn_82D02B68(m, v);
        if (rsize < 256) {
            unsigned int size = rsize + nb;
            TreeChunk_82D02C78 *next = (TreeChunk_82D02C78 *)((char *)v + size);
            v->head = size | 3;
            next->head |= 1;
            m->sumAllocatedSize = m->sumAllocatedSize + rsize + nb;
            m->sumAllocatedWithOverhead += (rsize + nb) - 16;
        } else {
            v->head = nb | 3;
            m->sumAllocatedSize += nb;
            m->sumAllocatedWithOverhead += nb - 16;
            r->head = rsize | 1;
            ((TreeChunk_82D02C78 *)((char *)r + rsize))->prevFoot = rsize;
            fn_82D02A58(m, r, rsize);
        }
        return (char *)v + 16;
    }
}
