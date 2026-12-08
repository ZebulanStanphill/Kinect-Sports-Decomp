typedef struct Ctx_82BA3760 {
    char pad0[0x560];
    int x560;
    char pad564[0x4c];
    int x5b0;
} Ctx_82BA3760;

typedef struct Cnt_82BA3760 {
    int x0;
    int x4;
} Cnt_82BA3760;

typedef struct Obj_82BA3760 {
    char pad0[0x38];
    int x38;
    char pad3c[0x14];
    int x50;
    char pad54[0x54];
    int xa8;
} Obj_82BA3760;

typedef struct Vec_82BA3760 {
    int x0;
    unsigned int count;
    void **data;
} Vec_82BA3760;

typedef struct Node_82BA3760 Node_82BA3760;

typedef struct NodeVt_82BA3760 {
    void *s0[6];
    unsigned char (*f18)(Node_82BA3760 *);
    void *s1c[2];
    unsigned char (*f24)(Node_82BA3760 *);
    void *s28;
    void *(*f2c)(Node_82BA3760 *);
} NodeVt_82BA3760;

struct Node_82BA3760 {
    NodeVt_82BA3760 *vt;
    int next4;
    int next8;
    char padc[8];
    int count14;
    char pad18[0xcc];
    unsigned int flags;
    Node_82BA3760 *arr[1];
};

typedef struct GroupCnt_82BA3760 {
    int x0;
    unsigned int count;
} GroupCnt_82BA3760;

typedef struct Group_82BA3760 {
    char pad0[0x1c];
    Node_82BA3760 *x1c;
    char pad20[4];
    Node_82BA3760 *x24;
    char pad28[0x14];
    GroupCnt_82BA3760 *x3c;
    char pad40[0x14];
    struct Group_82BA3760 *next;
    Vec_82BA3760 *children;
    char pad5c[0x14];
    Node_82BA3760 *x70;
    char pad74[0x10];
    unsigned int flags;
} Group_82BA3760;

typedef struct Owner_82BA3760 {
    char pad0[0xc];
    Ctx_82BA3760 *ctx;
    char pad10[0x50];
    Cnt_82BA3760 *x60;
    Obj_82BA3760 *x64;
    void *x68;
    char pad6c[0x3c];
    Group_82BA3760 *root;
    char padac[0x7b4];
    unsigned char flag;
} Owner_82BA3760;

typedef struct AllocEntry_82BA3760 {
    Obj_82BA3760 *(*alloc)(int size, Ctx_82BA3760 *ctx);
    int pad;
} AllocEntry_82BA3760;

extern void *fn_82B7BD28(int heap, int size);
extern void fn_82BA03B8(Vec_82BA3760 *v, int heap);
extern void fn_82BA0540(void *a, void *b);
extern void fn_82BA0FD8(int a, int b);
extern void fn_82BBFDD0(void *n);
extern void fn_82BBFFC8(Vec_82BA3760 *v, int idx);
extern void *fn_82BC0088(Vec_82BA3760 *v, unsigned int idx);
extern void fn_82BC55C8(Group_82BA3760 *g, void *a, void *b);
extern void fn_82BC5628(Group_82BA3760 *g, void *a, void *b);
extern AllocEntry_82BA3760 lbl_820E3A58[];
extern int lbl_8316FF50[];

static __forceinline Vec_82BA3760 *NewVecA_82BA3760(Owner_82BA3760 *p)
{
    int heap = p->ctx->x5b0;
    int *mem = (int *)fn_82B7BD28(heap, 0x14);
    Vec_82BA3760 *v = (Vec_82BA3760 *)(mem + 1);
    *mem = heap;
    if (v != 0)
        fn_82BA03B8(v, p->ctx->x5b0);
    else
        v = 0;
    return v;
}

static __forceinline Vec_82BA3760 *NewVec_82BA3760(Owner_82BA3760 *p)
{
    int heap = p->ctx->x5b0;
    int *mem = (int *)fn_82B7BD28(heap, 0x14);
    Vec_82BA3760 *v = (Vec_82BA3760 *)(mem + 1);
    Vec_82BA3760 *r;
    *mem = heap;
    if (v != 0) {
        fn_82BA03B8(v, p->ctx->x5b0);
        r = v;
    } else {
        r = 0;
    }
    return r;
}

static __forceinline void *VecFront_82BA3760(Vec_82BA3760 *v)
{
    return v->data[0];
}

static __forceinline unsigned char VecGet_82BA3760(Vec_82BA3760 *a, unsigned int i, Group_82BA3760 **out)
{
    if (i > a->count)
        return 0;
    *out = (Group_82BA3760 *)a->data[i - 1];
    return 1;
}

static __forceinline void PushChildren_82BA3760(Vec_82BA3760 *l, Group_82BA3760 *g)
{
    Group_82BA3760 *c = 0;
    unsigned int i;
    for (i = 0; VecGet_82BA3760(g->children, i + 1, &c); i++)
        *(Group_82BA3760 **)fn_82BC0088(l, l->count) = c;
}

void fn_82BA3760(Owner_82BA3760 *p)
{
    int idx;
    int n;
    Obj_82BA3760 *obj;
    Group_82BA3760 *cur;
    Group_82BA3760 *child;
    Node_82BA3760 *e;
    Node_82BA3760 *last;
    Node_82BA3760 *first;
    Vec_82BA3760 *list;
    int i;

    if (p->flag != 0)
        idx = lbl_8316FF50[0x769];
    else
        idx = lbl_8316FF50[0x75C];
    obj = lbl_820E3A58[idx].alloc(0x90, p->ctx);
    p->x64 = obj;
    obj->x50 = 0x2d;
    obj->x38 = 0;
    n = p->x60->x4;
    if (n != 0)
        n--;
    p->x64->xa8 = n;

    cur = p->root;
    cur->flags |= 8;
    if (cur->next != 0) {
        child = cur->next;
        do {
            cur->flags |= 8;
            if ((child->flags >> 1 & 1) || (child->flags & 1) || (child->flags >> 2 & 1))
                break;
            cur = child;
            child = child->next;
        } while (child != 0);
        if (child != 0 && cur->x3c->count == 1) {
            child->flags |= 8;
            cur = child;
            fn_82BA0FD8(p->ctx->x560, p->ctx->x5b0);
            for (e = child->x24; e->next4 != 0; e = (Node_82BA3760 *)e->next4) {
                if (e->vt->f18(e) || (e->flags >> 13 & 1)) {
                    e->flags |= 0x2000;
                    for (i = 1; i <= e->count14; i++)
                        e->arr[i]->flags |= 0x2000;
                }
            }
            e = child->x1c;
            last = child->x70;
            for (; e->next8 != 0; e = (Node_82BA3760 *)e->next8) {
                if (e->flags & 1) {
                    if (e->vt->f2c(e) == 0 && !e->vt->f24(e))
                        break;
                    last = e;
                }
            }
            list = NewVecA_82BA3760(p);
            for (e = child->x24; e->next4 != 0; e = (Node_82BA3760 *)e->next4)
                *(Node_82BA3760 **)fn_82BC0088(list, list->count) = e;
            first = 0;
            while (list->count != 0) {
                e = (Node_82BA3760 *)VecFront_82BA3760(list);
                fn_82BBFFC8(list, 0);
                if (e->flags >> 13 & 1) {
                    if (first == 0)
                        first = e;
                    fn_82BBFDD0(e);
                    fn_82BC55C8(child, last, e);
                }
            }
            fn_82BC55C8(child, first ? first : last, p->x64);
            goto done;
        }
    }
    for (e = cur->x1c; e->next8 != 0; e = (Node_82BA3760 *)e->next8) {
        if ((e->flags & 1) && e->vt->f2c(e) == 0 && !e->vt->f24(e)) {
            fn_82BC5628(cur, e, p->x64);
            break;
        }
    }
done:
    cur->flags |= 8;
    if (p->x68 != 0)
        fn_82BA0540(p->x64, p->x68);
    list = NewVec_82BA3760(p);
    PushChildren_82BA3760(list, cur);
    while (list->count != 0) {
        Group_82BA3760 *g = (Group_82BA3760 *)VecFront_82BA3760(list);
        fn_82BBFFC8(list, 0);
        g->flags |= 8;
        PushChildren_82BA3760(list, g);
    }
}
