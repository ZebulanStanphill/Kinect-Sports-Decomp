typedef struct Vtbl_8300F6F8 {
    void *slot0;
    void *slot1;
    void (*Invoke)(void *self);
} Vtbl_8300F6F8;

typedef struct Callable_8300F6F8 {
    Vtbl_8300F6F8 *vt;
} Callable_8300F6F8;

typedef struct Entry_8300F6F8 {
    unsigned short id;       /* 0x00 */
    unsigned short type;     /* 0x02 */
    Callable_8300F6F8 *obj2; /* 0x04 */
    unsigned int arg;        /* 0x08 */
    unsigned int pad0C[4];   /* 0x0C */
    Callable_8300F6F8 *obj1; /* 0x1C */
} Entry_8300F6F8;

typedef struct Queue_8300F6F8 {
    unsigned int pad00[4]; /* 0x00 */
    unsigned int a;        /* 0x10 */
    unsigned int b;        /* 0x14 */
    unsigned int c;        /* 0x18 */
    unsigned int d;        /* 0x1C */
    unsigned char flag;    /* 0x20 */
} Queue_8300F6F8;

typedef struct Owner_8300F6F8 {
    unsigned int pad00;   /* 0x00 */
    unsigned int cs[7];   /* 0x04 critical section */
    Queue_8300F6F8 queue; /* 0x20 */
} Owner_8300F6F8;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern void fn_82FF5198(unsigned int a, unsigned int b);
extern void fn_83037A88(Queue_8300F6F8 *q, unsigned short id);
extern Entry_8300F6F8 *fn_83037B38(Queue_8300F6F8 *q);
extern unsigned int lbl_83264304;

static __forceinline unsigned char isEmpty_8300F6F8(Queue_8300F6F8 *q)
{
    return q->a == q->c && q->b == q->d && q->flag == 0;
}

void fn_8300F6F8(Owner_8300F6F8 *p)
{
    Queue_8300F6F8 *q;
    Entry_8300F6F8 *e;

    RtlEnterCriticalSection(p->cs);
    q = &p->queue;
    while (!isEmpty_8300F6F8(q)) {
        e = fn_83037B38(q);
        switch (e->type) {
        case 1:
            fn_82FF5198(lbl_83264304, e->arg);
            e->obj1->vt->Invoke(e->obj1);
            break;
        case 6:
            fn_83037A88(q, e->id);
            continue;
        case 0x1f:
            e->obj2->vt->Invoke(e->obj2);
            break;
        }
        fn_83037A88(q, e->id);
    }
    RtlLeaveCriticalSection(p->cs);
}
