typedef struct Entry_830132A0 {
    unsigned short id;     /* 0x00 */
    unsigned short type;   /* 0x02 */
    void *obj2;            /* 0x04 */
    unsigned int arg;      /* 0x08 */
    unsigned int pad0C[4]; /* 0x0C */
    void *obj1;            /* 0x1C */
    unsigned int pad20;    /* 0x20 */
} Entry_830132A0;

typedef struct Queue_830132A0 {
    unsigned int pad00[4]; /* 0x00 */
    unsigned int a;        /* 0x10 */
    unsigned int b;        /* 0x14 */
    unsigned int c;        /* 0x18 */
    unsigned int d;        /* 0x1C */
    unsigned char flag;    /* 0x20 */
} Queue_830132A0;

typedef struct Owner_830132A0 {
    unsigned int pad00;   /* 0x00 */
    unsigned int cs[7];   /* 0x04 critical section */
    Queue_830132A0 queue; /* 0x20 */
    unsigned char full;   /* 0x44 */
    char pad45[0x94 - 0x45];
    int posted; /* 0x94 */
    char pad98[4];
    char event[4]; /* 0x9c */
} Owner_830132A0;

extern void RtlEnterCriticalSection(void *cs);
extern void RtlLeaveCriticalSection(void *cs);
extern int fn_83037D58(Queue_830132A0 *q, Entry_830132A0 *e, int size);
extern void fn_83037648(void *event);

static __forceinline unsigned char isEmpty_830132A0(Queue_830132A0 *q)
{
    return q->a == q->c && q->b == q->d && q->flag == 0;
}

int fn_830132A0(Owner_830132A0 *p)
{
    unsigned char posted = 0;

    RtlEnterCriticalSection(p->cs);
    if (!isEmpty_830132A0(&p->queue)) {
        Entry_830132A0 e;

        e.type = 0;
        e.id = 4;
        if (fn_83037D58(&p->queue, &e, 4) == 0) {
            p->full = 1;
        }
        posted = 1;
        p->posted++;
    }
    RtlLeaveCriticalSection(p->cs);
    if (posted) {
        fn_83037648(p->event);
    }
    return 1;
}
