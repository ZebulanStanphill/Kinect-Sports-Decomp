typedef struct LNode_82511B78 {
    struct LNode_82511B78 *next, *prev;
    int a;
    void *val;
} LNode_82511B78;

typedef struct TNode_82511B78 {
    struct TNode_82511B78 *left, *parent, *right;
    int key, val;
    char color, isnil;
} TNode_82511B78;

typedef struct {
    int pad;
    TNode_82511B78 *head;
    int size;
} Map_82511B78;

typedef struct {
    void *vt;
    char f4[4];
    void *f8;
    char padc[0x14 - 0xc];
    Map_82511B78 map;
    int pad20;
    LNode_82511B78 *lhead;
    int lsize;
} Obj_82511B78;

extern void fn_822315A0(void *);
extern void fn_8243DD58(void *, TNode_82511B78 *);
extern void fn_825120A0(void *);
extern void fn_8265CA20(void *);
extern char lbl_821C097C[];

void fn_82511B78(Obj_82511B78 *o)
{
    Map_82511B78 *m;
    LNode_82511B78 *n, *next;
    TNode_82511B78 *t, *tn;
    n = o->lhead->next;
    o->lhead->next = o->lhead;
    o->lhead->prev = o->lhead;
    o->lsize = 0;
    while (n != o->lhead) {
        next = n->next;
        if (n->val != 0) {
            fn_822315A0(n->val);
            fn_8265CA20(n);
            n = next;
        } else {
            fn_8265CA20(n);
            n = next;
        }
    }
    fn_8265CA20(o->lhead);
    m = &o->map;
    t = m->head->parent;
    while (t->isnil == 0) {
        fn_8243DD58(m, t->right);
        tn = t->left;
        fn_8265CA20(t);
        t = tn;
    }
    m->head->parent = m->head;
    m->head->left = m->head;
    m->head->right = m->head;
    m->size = 0;
    fn_8265CA20(m->head);
    fn_825120A0(o->f4);
    fn_8265CA20(o->f8);
    o->vt = lbl_821C097C;
}
