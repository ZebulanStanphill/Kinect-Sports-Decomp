typedef void (*VFn_822B6490)(void);

typedef struct Self_822B6490 Self_822B6490;
typedef struct Obj_822B6490 Obj_822B6490;

typedef struct Sub_822B6490 {
    VFn_822B6490 *vt;
} Sub_822B6490;

typedef struct Comp_822B6490 {
    char pad0[0x48];
    Sub_822B6490 a;          /* 0x48 */
    char pad4c[0x9c - 0x4c];
    Sub_822B6490 b;          /* 0x9c */
} Comp_822B6490;

struct Obj_822B6490 {
    VFn_822B6490 *vt;
    int pad04[46];
    Self_822B6490 *owner;    /* 0xbc */
};

typedef struct Entry_822B6490 {
    int pad[4];
    int f10;
} Entry_822B6490;

typedef struct Arr_822B6490 {
    Entry_822B6490 **data;
    int pad[3];
    int idx;                 /* 0x10 */
} Arr_822B6490;

struct Self_822B6490 {
    VFn_822B6490 *vt;
    int f04, f08, f0c;
    int f10;
    int f14, f18;
    Arr_822B6490 *f1c;
    int f20, f24;
    unsigned int f28;
    unsigned int f2c;
    int pad30[78];
    Obj_822B6490 *cur;       /* 0x168 */
    int f16c;
};

typedef struct Node_822B6490 {
    struct Node_822B6490 *left;
    struct Node_822B6490 *parent;
    struct Node_822B6490 *right;
    int pad0c[2];
    Obj_822B6490 *value;     /* 0x14 */
} Node_822B6490;

typedef struct Tree_822B6490 {
    int alloc;
    Node_822B6490 *head;
    int size;
    int unk;
} Tree_822B6490;

typedef struct Inst_822B6490 {
    int f0;
    unsigned char f4;
} Inst_822B6490;

extern Inst_822B6490 *lbl_832975B0;
extern Inst_822B6490 *fn_82250A18(void);
extern unsigned char fn_8288B760(Obj_822B6490 *p);
extern unsigned char fn_828ACCE8(int a);
extern unsigned char fn_828AD740(int a);
extern void fn_828904D8(Obj_822B6490 *p);
extern int fn_828A12E8(int a);
extern int fn_8288F948(int a, int b);
extern void fn_8224E928(Tree_822B6490 *t, int a);
extern void fn_82248B90(Node_822B6490 **it);
extern void fn_8224ED20(Node_822B6490 **ret, Tree_822B6490 *t, Node_822B6490 *first, Node_822B6490 *last);
extern void fn_8265CA20(void *p);

static __forceinline int CurrentEntry_822B6490(Self_822B6490 *self)
{
    return self->f1c->data[self->f1c->idx]->f10;
}

void fn_822B6490(Self_822B6490 *self)
{
    Inst_822B6490 *inst;
    unsigned char flag;
    unsigned char c;
    int t;
    Obj_822B6490 *p;
    Node_822B6490 *it;
    Tree_822B6490 tree;

    inst = lbl_832975B0 != 0 ? lbl_832975B0 : fn_82250A18();
    if (inst->f4 == 0) {
        return;
    }
    if ((int)self->cur == 0) {
        if (fn_828ACCE8(self->f10) == 0) {
            return;
        }
        flag = 0;
        c = fn_828AD740(self->f10);
        if (c != 0) {
            if (self->f1c->data[self->f1c->idx]->f10 != 1) {
                flag = 1;
            }
        } else if (self->f1c->data[self->f1c->idx]->f10 == 1) {
            flag = 1;
        }
        if (flag != 0) {
            p = ((Obj_822B6490 *(*)(Self_822B6490 *, int))self->vt[0x1c / 4])(self, self->f10);
            if (p != 0) {
                if (self->cur != 0) {
                    self->cur->owner = 0;
                }
                self->cur = p;
                p->owner = self;
                self->f16c = fn_8288B760(self->cur);
                ((void (*)(Obj_822B6490 *))p->vt[0x44 / 4])(p);
                fn_828904D8(p);
            }
        } else {
            int a = self->f10;
            int b = ((int (*)(Self_822B6490 *))self->vt[0x20 / 4])(self);
            fn_8224E928(&tree, fn_8288F948(fn_828A12E8(a), b));
            it = tree.head->left;
            while (tree.head != it) {
                Sub_822B6490 *s;
                p = it->value;
                s = &((Comp_822B6490 *(*)(Obj_822B6490 *))p->vt[0x8 / 4])(p)->a;
                if (((unsigned int (*)(Sub_822B6490 *))s->vt[0x3c / 4])(s) == self->f2c) {
                    s = &((Comp_822B6490 *(*)(Obj_822B6490 *))p->vt[0x8 / 4])(p)->b;
                    if (((unsigned int (*)(Sub_822B6490 *))s->vt[0x3c / 4])(s) == self->f28) {
                        if (self->cur != 0) {
                            self->cur->owner = 0;
                        }
                        self->cur = p;
                        p->owner = self;
                        self->f16c = fn_8288B760(self->cur);
                        ((void (*)(Obj_822B6490 *))p->vt[0x44 / 4])(p);
                        break;
                    }
                }
                fn_82248B90(&it);
            }
            fn_8224ED20(&it, &tree, tree.head->left, tree.head);
            fn_8265CA20(tree.head);
        }
    } else {
        if (fn_8288B760(self->cur) == 0) {
            ((void (*)(Obj_822B6490 *))self->cur->vt[0x40 / 4])(self->cur);
        }
    }
}
