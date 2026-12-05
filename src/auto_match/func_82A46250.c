typedef struct Item_82A46250 {
    int p0;
    struct Item_82A46250 *next;
} Item_82A46250;

typedef struct Q_82A46250 {
    Item_82A46250 *head;
    char pad[0x18 - 4];
    Item_82A46250 *cur;
    int c1c;
    int c20;
    int pad24;
} Q_82A46250;

typedef struct Obj_82A46250 {
    char pad[0x1d0];
    void *f1d0;
    char pad1[0x1dc - 0x1d4];
    void *f1dc;
    char pad2[0x1f8 - 0x1e0];
    Q_82A46250 q1;
    Q_82A46250 q2;
    char pad3[0x26c - 0x248];
    char s1[0x28];
    char s2[1];
} Obj_82A46250;

extern void fn_82A44008(Obj_82A46250 *);
extern void *fn_82A40BA8(void *);
extern void fn_82A4F4E0(void *);
extern void fn_82A52310(void *);

/* Moves every item of the active list back to the free list. */
static __forceinline void Reset(Q_82A46250 *q)
{
    Item_82A46250 *it;
    Item_82A46250 *next;
    while (q->cur != 0) {
        it = q->cur;
        next = it->next;
        it->next = q->head;
        q->head = it;
        q->cur = next;
    }
    q->c20 = 0;
    q->c1c = 0;
}

void fn_82A46250(Obj_82A46250 *o)
{
    void *p;
    fn_82A44008(o);
    while ((p = fn_82A40BA8(o->s1)) != 0) {
        if (p != 0)
            fn_82A4F4E0(p);
    }
    while ((p = fn_82A40BA8(o->s2)) != 0) {
        if (p != 0)
            fn_82A4F4E0(p);
    }
    Reset(&o->q1);
    Reset(&o->q2);
    if (o->f1d0 != 0) {
        fn_82A52310(o->f1d0);
        o->f1d0 = 0;
    }
    if (o->f1dc != 0) {
        fn_82A4F4E0(o->f1dc);
        o->f1dc = 0;
    }
}
