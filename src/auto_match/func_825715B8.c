typedef struct Buf_825715B8 {
    int begin;
    int cur;
    int f8;
    int fC;
    short n;
} Buf_825715B8;

typedef struct List_825715B8 {
    int count; /* 0x00 */
    char pad4[0x1c];
    unsigned char dirty; /* 0x20 */
} List_825715B8;

typedef struct Inner_825715B8 Inner_825715B8;

typedef struct InnerVt_825715B8 {
    void *f0;
    void *f4;
    void *f8;
    void (*Destroy)(Inner_825715B8 *self, int flags);
} InnerVt_825715B8;

struct Inner_825715B8 {
    InnerVt_825715B8 *vt;
    Buf_825715B8 bufs[4];
    char pad54[0xa0 - 0x54];
    List_825715B8 listA; /* 0xa0 */
    char padC4[0x110 - 0xc4];
    List_825715B8 listB; /* 0x110 */
    char pad134[0x170 - 0x134];
    int f170;
    int f174;
};

typedef struct Obj_825715B8 {
    Buf_825715B8 a;
    Buf_825715B8 b;
    Inner_825715B8 *inner;
    char s1[0x64];
    char s2[0x78];
    unsigned int flags;
} Obj_825715B8;

extern void fn_825737F0(char *p);
extern void fn_825BFE18(void *p);
extern void fn_825C16D8(void *p, int arg);
extern void fn_82D89B48(char *ctx, Inner_825715B8 *inner);

static __forceinline void List_Reset_825715B8(List_825715B8 *l)
{
    l->dirty = 0;
    l->count = 0;
}

static __forceinline void Buf_Reset_825715B8(Buf_825715B8 *b)
{
    b->cur = b->begin;
    b->n = 0;
}

void fn_825715B8(Obj_825715B8 *self, char *body, int arg)
{
    Inner_825715B8 *inner;
    Inner_825715B8 *old;

    if (body != 0) {
        inner = self->inner;
        if (inner != 0) {
            inner->f174 = 0;
            inner->f170 = 0;
            List_Reset_825715B8(&inner->listA);
            List_Reset_825715B8(&inner->listB);
            Buf_Reset_825715B8(&inner->bufs[0]);
            Buf_Reset_825715B8(&inner->bufs[1]);
            Buf_Reset_825715B8(&inner->bufs[2]);
            Buf_Reset_825715B8(&inner->bufs[3]);
            fn_82D89B48(body, self->inner);
            old = self->inner;
            if (old != 0) {
                old->vt->Destroy(old, 1);
            }
            self->inner = 0;
        }
        fn_825737F0(body + 0x200);
    }
    Buf_Reset_825715B8(&self->a);
    Buf_Reset_825715B8(&self->b);
    if ((self->flags & 1) != 0) {
        fn_825BFE18(self->s1);
    }
    if ((self->flags & 2) != 0) {
        fn_825C16D8(self->s2, arg);
    }
}
