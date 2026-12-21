extern void fn_82E50C30(void *lock);
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern int fn_82E58CA8(void *list, int a, int b);
extern void *fn_82E50BE8(unsigned int, int, int, int, int);
extern char lbl_82152F20[];
extern char lbl_82152F14[];

typedef struct Blk_82E404A8 {
    unsigned int w[4];
} Blk_82E404A8;

extern Blk_82E404A8 lbl_821549E8;

typedef struct Lock_82E404A8 {
    int words[15];
} Lock_82E404A8;

typedef struct Sub_82E404A8 {
    void *vt; /* 0x78 */
    int f7c;
    int f80;
    short f84;
    short f86;
    unsigned char f88;
    char pad89[0xb4 - 0x89];
    int fb4;
    int fb8;
    short fbc;
} Sub_82E404A8;

typedef struct Tail_82E404A8 {
    int f1ac;
    int f1b0;
    int f1b4;
    int f1b8;
    int f1bc;
    int f1c0;
    int f1c4;
} Tail_82E404A8;

typedef struct Obj_82E404A8 {
    void *vt;           /* 0x00 */
    int refs;           /* 0x04 */
    Lock_82E404A8 lock; /* 0x08 */
    int f44;
    int f48;
    int f4c;
    int f50;
    int f54;
    __int64 f58;
    int f60;
    int f64;
    int f68;
    int f6c;
    __int64 f70;
    Sub_82E404A8 sub; /* 0x78 */
    int list[3];      /* 0xc0 */
    char padcc[0x19c - 0xcc];
    int f19c;
    int f1a0;
    int f1a4;
    int f1a8;
    Tail_82E404A8 tail; /* 0x1ac */
    char pad1c8[0x2c8 - 0x1c8];
    Blk_82E404A8 *blk; /* 0x2c8 */
    int hasBlk;
} Obj_82E404A8;

static __forceinline void SubBase_Init(Sub_82E404A8 *s)
{
    Sub_82E404A8 *self2 = s;
    self2->f7c = 0;
    self2->f80 = 0;
    self2->f86 = 0;
    self2->f88 = 0;
}

static __forceinline void TailBase_Init(Tail_82E404A8 *t)
{
    Tail_82E404A8 *self2 = t;
    self2->f1bc = 0;
    self2->f1c0 = 0;
    self2->f1c4 = 0;
}

Obj_82E404A8 *fn_82E404A8(Obj_82E404A8 *self, int *phr)
{
    int hr;
    Blk_82E404A8 *blk;

    self->vt = lbl_82152F20;
    self->refs = 1;
    fn_82E50C30(&self->lock);
    self->f6c = 1;
    self->f44 = 0;
    self->f48 = 0;
    {
        int *pF4c = &self->f4c;
        *pF4c = 0;
    }
    self->f50 = 0;
    self->f54 = 0;
    self->f58 = 0;
    self->f60 = 0;
    self->f64 = 0;
    self->f68 = 0;
    self->f70 = 0;
    SubBase_Init(&self->sub);
    self->sub.vt = lbl_82152F14;
    self->sub.fb4 = 0;
    self->sub.fb8 = 0;
    self->sub.fbc = 0;
    self->list[0] = 0;
    self->list[1] = 0;
    self->list[2] = 0;
    self->f1a8 = 0;
    self->f1a4 = 0;
    self->f1a0 = 0;
    self->f19c = 0;
    TailBase_Init(&self->tail);
    {
        Tail_82E404A8 *t = &self->tail;
        t->f1ac = 0;
        t->f1b4 = 0;
        t->f1b0 = 0;
    }
    self->blk = 0;
    self->hasBlk = 0;
    fn_82E50CB8(&self->lock);
    hr = fn_82E58CA8(self->list, 1, 0);
    if (hr >= 0) {
        self->hasBlk = 1;
        blk = (Blk_82E404A8 *)fn_82E50BE8(0x10, 0, 0, 0, 0);
        self->blk = blk;
        if (blk == 0) {
            hr = 0x8007000e;
        } else {
            *blk = lbl_821549E8;
        }
    }
    if (phr != 0) {
        *phr = hr;
    }
    fn_82E50F10(&self->lock);
    return self;
}
