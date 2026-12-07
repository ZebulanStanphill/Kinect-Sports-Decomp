typedef struct Pool_8264EFE0 {
    int f0;
    int f4;
    int f8;
    int *cur;
    int *end;
    void *owner;
} Pool_8264EFE0;

typedef struct Rect_8264EFE0 {
    int x0;
    int y0;
    int x1;
    int y1;
} Rect_8264EFE0;

typedef struct Ctx_8264EFE0 {
    char pad0[0x30];
    int f30;
    int f34;
    char pad38[0x327c - 0x38];
    unsigned int count;
    Rect_8264EFE0 rects[1];
    char pad3290[0x3370 - 0x3290];
    int originX;
    int originY;
    char pad3378[0x3434 - 0x3378];
    int f3434;
    char pad3438[0x3460 - 0x3438];
    int f3460;
    int f3464;
    int f3468;
    int f346c;
    Pool_8264EFE0 pools[7];
    Pool_8264EFE0 saved;
    int g[6];
    char pad3548[0x3b18 - 0x3548];
    int f3b18;
    int f3b1c;
    int f3b20;
    int f3b24;
} Ctx_8264EFE0;

extern void fn_82645110(Ctx_8264EFE0 *);
extern int *fn_82643B08(Pool_8264EFE0 *);

static __forceinline void PoolInit_8264EFE0(Ctx_8264EFE0 *p, Pool_8264EFE0 *pool)
{
    pool->owner = p;
    pool->f4 = 0;
    pool->f8 = 0x1080;
    pool->cur = 0;
    pool->end = 0;
    pool->f0 = 0;
    fn_82643B08(pool);
}

void fn_8264EFE0(Ctx_8264EFE0 *p)
{
    int *d;
    int *q;
    unsigned int i;
    int ox;
    int oy;
    fn_82645110(p);
    d = p->g;
    d[0] = p->f30;
    d[1] = p->f34;
    d[2] = p->f3b24;
    d[3] = p->f3b20;
    d[4] = p->f3b18;
    d[5] = p->f3b1c;
    p->f3464 = p->f346c + 1;
    p->f3460 = p->f3468;
    p->saved = p->pools[6];
    PoolInit_8264EFE0(p, &p->pools[6]);
    PoolInit_8264EFE0(p, &p->pools[0]);
    PoolInit_8264EFE0(p, &p->pools[5]);
    PoolInit_8264EFE0(p, &p->pools[1]);
    PoolInit_8264EFE0(p, &p->pools[2]);
    PoolInit_8264EFE0(p, &p->pools[3]);
    PoolInit_8264EFE0(p, &p->pools[4]);
    q = p->pools[6].cur;
    if (q + 0x3f > p->pools[6].end)
        q = fn_82643B08(&p->pools[6]);
    q[0] = 0x80000000;
    q[1] = p->f3434;
    q[2] = p->count;
    ox = p->originX;
    oy = p->originY;
    for (i = 0; i < p->count; i++) {
        ((Rect_8264EFE0 *)(q + 3))[i].x0 = p->rects[i].x0 - ox;
        ((Rect_8264EFE0 *)(q + 3))[i].y0 = p->rects[i].y0 - oy;
        ((Rect_8264EFE0 *)(q + 3))[i].x1 = p->rects[i].x1 - ox;
        ((Rect_8264EFE0 *)(q + 3))[i].y1 = p->rects[i].y1 - oy;
    }
    p->pools[6].cur = q + 0x3f;
}
