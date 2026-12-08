typedef struct Node_82A59970 {
    int f0;
    struct Node_82A59970 *next;
} Node_82A59970;

typedef struct Block_82A59970 {
    int f0;                 /* 0x8 */
    Node_82A59970 node;     /* 0xc */
} Block_82A59970;

typedef struct Slot_82A59970 {
    Node_82A59970 *head;    /* 0x0 */
    Block_82A59970 *cur;    /* 0x4 */
    Block_82A59970 first;   /* 0x8 */
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
} Slot_82A59970;

typedef struct Obj_82A59970 {
    int a;
    int b;
    Slot_82A59970 slots[13];   /* 0x8 */
    int tail[7];               /* 0x210 */
} Obj_82A59970;

static __forceinline void Slot_Push(Slot_82A59970 *s, Node_82A59970 *n)
{
    n->next = s->head;
    s->head = n;
}

static __forceinline void Slot_Init(Slot_82A59970 *s)
{
    s->head = 0;
    s->f18 = 0;
    s->cur = &s->first;
    s->f24 = 1;
    s->f1c = 0;
    s->f20 = 0;
    s->cur->f0 = 0;
    Slot_Push(s, &s->cur->node);
}

void fn_82A59970(Obj_82A59970 *o, int a, int b)
{
    Slot_82A59970 *s;
    int i;

    o->a = a;
    o->b = b;
    s = o->slots;
    i = 12;
    do {
        Slot_Init(s);
        s++;
        i--;
    } while (i >= 0);
    o->tail[0] = 0;
    o->tail[1] = 0;
    o->tail[2] = 0;
    o->tail[3] = 0;
    o->tail[4] = 0;
    o->tail[5] = 0;
    o->tail[6] = 0;
}
