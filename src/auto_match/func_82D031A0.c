typedef struct Chunk_82D031A0 {
    unsigned int prev_foot;
    unsigned int head;
} Chunk_82D031A0;

typedef struct Seg_82D031A0 {
    struct Seg_82D031A0 *prev;
    struct Seg_82D031A0 *next;
    unsigned int flags;
    unsigned int size;
    unsigned char *base;
    unsigned char *end;
} Seg_82D031A0;

typedef struct Link_82D031A0 {
    Seg_82D031A0 *prev;
    Seg_82D031A0 *next;
} Link_82D031A0;

typedef struct Alloc_82D031A0 Alloc_82D031A0;
typedef struct AllocVt_82D031A0 {
    void *f0;
    unsigned char *(*query)(unsigned char *res, Alloc_82D031A0 *self);
    unsigned int (*roundSize)(Alloc_82D031A0 *self, unsigned int size);
    Seg_82D031A0 *(*allocSeg)(Alloc_82D031A0 *self, unsigned int size, unsigned int *outSize);
} AllocVt_82D031A0;
struct Alloc_82D031A0 {
    AllocVt_82D031A0 *vt;
};

typedef struct Cb_82D031A0 Cb_82D031A0;
typedef struct CbVt_82D031A0 {
    void *f0;
    void (*retry)(Cb_82D031A0 *self, unsigned int size);
    void (*fail)(Cb_82D031A0 *self, unsigned int size);
} CbVt_82D031A0;
struct Cb_82D031A0 {
    CbVt_82D031A0 *vt;
};

typedef struct State_82D031A0 {
    int f0;
    Cb_82D031A0 *cb;
    int f8;
    int fc;
    Chunk_82D031A0 *top;
    unsigned int topsize;
    unsigned char pad18[0x98 - 0x18];
    Alloc_82D031A0 *alloc;
    Chunk_82D031A0 initTop;
    Link_82D031A0 segs;
    unsigned char padac[0xbc - 0xac];
    unsigned int bc;
    unsigned int c0;
} State_82D031A0;

extern void fn_82D02A58(State_82D031A0 *m, Chunk_82D031A0 *p, unsigned int size);
extern unsigned char *fn_82D03028(unsigned char *res, State_82D031A0 *m, unsigned int size);
extern void *fn_82D030F0(State_82D031A0 *m, unsigned int nb);

static __forceinline void *takeTop_82D031A0(State_82D031A0 *m, unsigned int nb)
{
    Chunk_82D031A0 *p;
    Chunk_82D031A0 *r;
    unsigned int rsize;

    m->c0 = m->c0 + nb - 16;
    m->bc = m->bc + nb;
    p = m->top;
    rsize = m->topsize - nb;
    r = (Chunk_82D031A0 *)((unsigned char *)p + nb);
    m->top = r;
    m->topsize = rsize;
    r->head = rsize | 1;
    *(unsigned int *)((unsigned char *)p + nb) = nb;
    p->head = nb | 3;
    return (unsigned char *)p + 16;
}

void *fn_82D031A0(State_82D031A0 *m, unsigned int n)
{
    unsigned int nb;
    void *p;
    Seg_82D031A0 *s;
    Seg_82D031A0 *seg;
    Seg_82D031A0 *sentinel;
    Chunk_82D031A0 *fence;
    Chunk_82D031A0 *pf;
    unsigned char res;
    unsigned int size;

    nb = (n + 0x1f) & ~0xfu;
    if (nb < 0x100) {
        nb = 0x100;
    }
    p = fn_82D030F0(m, nb);
    if (p != 0) {
        return p;
    }
    if (*m->alloc->vt->query(&res, m->alloc) != 0 &&
        (s = m->segs.next) != (Seg_82D031A0 *)&m->segs) {
        if (*fn_82D03028(&res, m, s->size + nb) != 0) {
            return takeTop_82D031A0(m, nb);
        }
        if (m->cb == 0) {
            return 0;
        }
        m->cb->vt->retry(m->cb, nb);
        p = fn_82D030F0(m, nb);
        if (p != 0) {
            return p;
        }
        if (*fn_82D03028(&res, m, s->size + nb) != 0) {
            return takeTop_82D031A0(m, nb);
        }
        m->cb->vt->fail(m->cb, nb);
        return 0;
    }

    size = m->alloc->vt->roundSize(m->alloc, nb + 0x138);
    seg = m->alloc->vt->allocSeg(m->alloc, size, &size);
    if (seg == 0) {
        if (m->cb == 0) {
            return 0;
        }
        m->cb->vt->retry(m->cb, nb);
        p = fn_82D030F0(m, nb);
        if (p != 0) {
            return p;
        }
        size = m->alloc->vt->roundSize(m->alloc, nb + 0x138);
        seg = m->alloc->vt->allocSeg(m->alloc, size, &size);
        if (seg == 0) {
            m->cb->vt->fail(m->cb, nb);
            return 0;
        }
    }

    seg->flags = 0;
    seg->base = (unsigned char *)(seg + 1);
    seg->size = size;
    seg->end = (unsigned char *)seg + size;
    seg->base = (unsigned char *)(((unsigned int)seg->base + 15) & ~15u);
    seg->end = (unsigned char *)((unsigned int)seg->end & ~15u);

    sentinel = (Seg_82D031A0 *)&m->segs;
    for (s = m->segs.next; s != sentinel && s < seg; s = s->next) {
    }
    seg->next = s;
    seg->prev = s->prev;
    seg->prev->next = seg;
    s->prev = seg;

    if (m->top != &m->initTop) {
        m->top->head = m->topsize | 1;
        *(unsigned int *)(m->topsize + (unsigned char *)m->top) = m->topsize;
        fn_82D02A58(m, m->top, m->top->head & ~3u);
    }

    m->topsize = (unsigned int)(seg->end - seg->base) - 16;
    m->top = (Chunk_82D031A0 *)seg->base;
    m->top->head = m->topsize | 1;
    *(unsigned int *)(m->topsize + (unsigned char *)m->top) = m->topsize;

    fence = (Chunk_82D031A0 *)(seg->end - 16);
    fence->head = 2;
    if (seg->next != sentinel) {
        fence->head = (unsigned int)(seg->next->base - (unsigned char *)fence) | 2;
    }
    if (seg->prev != sentinel) {
        pf = (Chunk_82D031A0 *)(seg->prev->end - 16);
        pf->head = (unsigned int)((unsigned char *)m->top - (unsigned char *)pf) | (pf->head & 3);
    }
    return takeTop_82D031A0(m, nb);
}
