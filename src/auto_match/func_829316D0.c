typedef struct Obj_829316D0 Obj_829316D0;

typedef struct {
    void *slot0;
    Obj_829316D0 *(*Clone)(Obj_829316D0 *self);
} Vtbl_829316D0;

struct Obj_829316D0 {
    Vtbl_829316D0 *vt;
};

typedef struct {
    void *vt;
    int type;
    int f8;
    int fc;
    Obj_829316D0 *a;
    Obj_829316D0 *b;
} Node_829316D0;

extern void **fn_82934160(void);
extern void *fn_829301D0(void *heap, int size, int align);
extern char lbl_8202F128[];

static __forceinline Node_829316D0 *Node_829316D0_ctor(Node_829316D0 *n)
{
    n->type = 0x13;
    n->f8 = 0;
    n->fc = 0;
    n->a = 0;
    n->vt = lbl_8202F128;
    n->b = 0;
    return n;
}

Node_829316D0 *fn_829316D0(Node_829316D0 *src)
{
    Node_829316D0 *mem;
    Node_829316D0 *n;

    mem = (Node_829316D0 *)fn_829301D0(*fn_82934160(), 0x18, 0x10);
    n = mem ? Node_829316D0_ctor(mem) : 0;
    if (n == 0)
        return 0;
    if (src->a != 0 && (n->a = src->a->vt->Clone(src->a)) == 0 ||
        src->b != 0 && (n->b = src->b->vt->Clone(src->b)) == 0)
        return 0;
    return n;
}
