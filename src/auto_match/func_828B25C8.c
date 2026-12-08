typedef unsigned char U8;
typedef unsigned __int64 U64;

typedef struct Item_828B25C8 Item_828B25C8;
typedef struct ItemVt_828B25C8 {
    void *f0;
    void *(*getA)(Item_828B25C8 *self);
    void *(*getB)(Item_828B25C8 *self);
} ItemVt_828B25C8;
struct Item_828B25C8 {
    ItemVt_828B25C8 *vt;
};

typedef struct Node_828B25C8 {
    struct Node_828B25C8 *next;
    int pad4;
    Item_828B25C8 *item;
} Node_828B25C8;

typedef struct Target_828B25C8 Target_828B25C8;
typedef struct TargetVt_828B25C8 {
    void *slots[21];
    void (*set)(Target_828B25C8 *self, U64 key, void *value, int flag);
} TargetVt_828B25C8;
struct Target_828B25C8 {
    TargetVt_828B25C8 *vt;
};

typedef struct Owner_828B25C8 {
    int pad0;
    Target_828B25C8 *target;
    int pad8;
    Node_828B25C8 *head;
} Owner_828B25C8;

extern void *fn_823AA378(void *a);
extern U8 fn_828B2DE0(void *a);
extern U64 *fn_828B2DE8(void *b);
extern U8 fn_828B4308(void *a, void *b);
extern U8 fn_828B4370(void *a, void *b);
extern void fn_828B47E0(void *a, void *b, int flag);
extern int fn_828EB5F8(void *x, U64 *y);
extern U8 fn_828EB650(void);

void fn_828B25C8(Owner_828B25C8 *p)
{
    Node_828B25C8 *n;
    Node_828B25C8 *m;
    void *a;
    void *b;
    U64 *d;
    void *e;
    int r;
    U8 ne;
    U8 c;
    U8 f1;
    U8 f2;
    Target_828B25C8 *o;
    TargetVt_828B25C8 *vt;

    if (p->target == 0)
        return;
    for (n = p->head->next; n != p->head; n = n->next) {
        a = n->item->vt->getA(n->item);
        if (a == 0 || !fn_828B2DE0(a))
            continue;
        for (m = p->head->next; m != p->head; m = m->next) {
            b = m->item->vt->getB(m->item);
            if (b == 0 || !fn_828B2DE0(b))
                continue;
            d = fn_828B2DE8(b);
            e = fn_823AA378(a);
            r = fn_828EB5F8(e, d);
            ne = (r != 2);
            fn_828B47E0(a, b, ne != 0);
            c = fn_828B4370(a, b);
            f1 = !ne && !c && fn_828B4308(a, b);
            f2 = f1 && !fn_828EB650();
            o = p->target;
            vt = o->vt;
            if (f2) {
                d = fn_828B2DE8(b);
                e = fn_823AA378(a);
                vt->set(o, *d, e, 0);
            } else {
                d = fn_828B2DE8(b);
                e = fn_823AA378(a);
                vt->set(o, *d, e, -1);
            }
        }
    }
}
