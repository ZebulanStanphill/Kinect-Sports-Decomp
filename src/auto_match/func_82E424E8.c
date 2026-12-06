extern void fn_82E50C30(void *lock);
extern void fn_82E50CB8(void *lock);
extern void fn_82E50F10(void *lock);
extern void fn_82E58CA8(void *list, int a, int b);
extern void *memset(void *, int, unsigned int);
extern char lbl_82152FC4[];
extern char lbl_82152FB4[];
extern char lbl_82152F14[];

typedef struct Lock_82E424E8 {
    int words[15];
} Lock_82E424E8;

typedef struct Sub_82E424E8 {
    void *vt; /* 0x26c */
    int f270;
    int f274;
    short f278;
    short f27a;
    unsigned char f27c;
    char pad27d[0x2a8 - 0x27d];
    int f2a8;
    int f2ac;
} Sub_82E424E8;

typedef struct Obj_82E424E8 {
    void *vt0;          /* 0x00 */
    void *vt1;          /* 0x04 */
    int refs;           /* 0x08 */
    int fc;             /* 0x0c */
    Lock_82E424E8 lock; /* 0x10 */
    int f4c;
    int f50;
    int pad54;
    __int64 f58;
    __int64 timeout; /* 0x60 */
    int f68;
    unsigned char buf6c[0x200];
    Sub_82E424E8 sub; /* 0x26c */
    unsigned char buf2b0[0x200];
    int f4b0;
    int list[3]; /* 0x4b4 */
    char pad4c0[0x590 - 0x4c0];
    int f590;
    int f594;
    int f598;
    int f59c;
    int f5a0;
    int f5a4;
    __int64 f5a8;
    __int64 f5b0;
    __int64 f5b8;
    int f5c0;
} Obj_82E424E8;

static __forceinline void SubBase_Init(Sub_82E424E8 *s)
{
    Sub_82E424E8 *self2 = s;
    self2->f270 = 0;
    self2->f274 = 0;
    self2->f27a = 0;
    self2->f27c = 0;
}

Obj_82E424E8 *fn_82E424E8(Obj_82E424E8 *self, int *phr)
{
    self->vt0 = lbl_82152FC4;
    self->vt1 = lbl_82152FB4;
    self->refs = 1;
    self->fc = 0;
    fn_82E50C30(&self->lock);
    self->f4c = 0;
    {
        __int64 *pt = &self->timeout;
        *pt = 3000;
    }
    {
        int *pF50 = &self->f50;
        *pF50 = 0;
    }
    self->f58 = 0;
    self->f68 = 0;
    SubBase_Init(&self->sub);
    self->sub.vt = lbl_82152F14;
    self->sub.f2a8 = 0;
    self->sub.f2ac = 0;
    self->f4b0 = 0;
    self->list[0] = 0;
    self->list[1] = 0;
    self->list[2] = 0;
    self->f59c = 0;
    self->f598 = 0;
    self->f594 = 0;
    self->f590 = 0;
    self->f5a0 = 0;
    self->f5a4 = 0;
    self->f5a8 = 0;
    self->f5b0 = 0;
    self->f5b8 = 0;
    self->f5c0 = 0;
    fn_82E50CB8(&self->lock);
    memset(self->buf6c, 0, 0x200);
    memset(self->buf2b0, 0, 0x200);
    fn_82E58CA8(self->list, 2, 0);
    if (phr != 0 && *phr >= 0)
        *phr = 0;
    fn_82E50F10(&self->lock);
    return self;
}
