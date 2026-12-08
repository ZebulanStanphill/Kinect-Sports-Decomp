typedef struct Node_82AD7B20 {
    unsigned int pad0;      /* 0x00 */
    unsigned int next;      /* 0x04 tagged */
    unsigned int pad8[6];   /* 0x08 */
    unsigned int link;      /* 0x20 tagged */
    unsigned int flags;     /* 0x24 */
    unsigned int pad28;     /* 0x28 */
    unsigned int id;        /* 0x2c */
} Node_82AD7B20;

typedef struct Obj_82AD7B20 {
    unsigned int pad0;      /* 0x00 */
    unsigned int head;      /* 0x04 tagged */
    unsigned int pad8[25];  /* 0x08 */
    unsigned int count;     /* 0x6c */
} Obj_82AD7B20;

typedef struct Elem_82AD7B20 {
    unsigned int pad0;      /* 0x00 */
    unsigned int pad4;      /* 0x04 */
    unsigned int pad_hi : 4;
    unsigned int flag : 1;
    unsigned int pad_mid : 13;
    unsigned int kind : 7;
    unsigned int pad_lo : 7; /* 0x08 */
} Elem_82AD7B20;

extern int fn_82AD7788(Obj_82AD7B20 *obj, Elem_82AD7B20 *e, int arg);
extern int fn_82B19000(Obj_82AD7B20 *obj, unsigned int id, int flag);

static __forceinline Node_82AD7B20 *ToNode_82AD7B20(unsigned int v)
{
    if (v & 1)
        return 0;
    return (Node_82AD7B20 *)v;
}

static __forceinline unsigned char InRange_82AD7B20(Elem_82AD7B20 *e)
{
    unsigned int k = e->kind;
    if (k >= 0x53 && k <= 0x5f)
        return 1;
    return 0;
}

void fn_82AD7B20(Obj_82AD7B20 *obj, Node_82AD7B20 *a, Node_82AD7B20 *b, int arg)
{
    unsigned int idA;
    unsigned int idB;
    Node_82AD7B20 *n;
    Elem_82AD7B20 *e;

    idA = ++obj->count;
    a->id = idA;
    fn_82B19000(obj, idA, 1);
    idB = ++obj->count;
    b->id = idB;
    fn_82B19000(obj, idB, 1);

    n = ToNode_82AD7B20(obj->head);
    if (n != 0) {
        do {
            if (n->id == idA && n->id != idB && (n->flags & 1) == 0) {
                e = (Elem_82AD7B20 *)((n->link & ~1u) - 0x28);
                if (e != 0) {
                    if (InRange_82AD7B20(e) && (unsigned char)e->flag == 0)
                        fn_82AD7788(obj, e, arg);
                }
            }
            n = ToNode_82AD7B20(((Node_82AD7B20 *)((unsigned int)n & ~1u))->next);
        } while (n != 0);
    }
}
