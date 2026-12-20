typedef struct Node_8228EBD8 {
    struct Node_8228EBD8 *left;   /* 0x00 */
    struct Node_8228EBD8 *parent; /* 0x04 */
    struct Node_8228EBD8 *right;  /* 0x08 */
    unsigned char value[0x20];    /* 0x0c */
    char color;                   /* 0x2c */
    char isnil;                   /* 0x2d */
} Node_8228EBD8;

typedef struct Tree_8228EBD8 {
    int alloc;           /* 0x24 */
    Node_8228EBD8 *head; /* 0x28 */
    int size;            /* 0x2c */
} Tree_8228EBD8;

typedef struct Obj_8228EBD8 {
    void *vt;           /* 0x00 */
    int pad04[5];       /* 0x04 */
    void *f18;          /* 0x18 */
    int pad1c[2];       /* 0x1c */
    Tree_8228EBD8 tree; /* 0x24 */
    int pad30;          /* 0x30 */
    void *f34;          /* 0x34 */
    void *f38;          /* 0x38 */
    void *f3c;          /* 0x3c */
    void *f40;          /* 0x40 */
    int pad44[8];       /* 0x44 */
    void *f64;          /* 0x64 */
    int pad68[9];       /* 0x68 */
    int f8c;            /* 0x8c */
    void *f90;          /* 0x90 */
} Obj_8228EBD8;

extern char lbl_821A9C90[];
extern int lbl_832960A0[];

extern void fn_8228ED20(Obj_8228EBD8 *p);
extern void fn_82512A48(void *p);
extern void *fn_8266EC60(void);
extern void fn_8266DB08(void *a, void *b);
extern void fn_82550380(Tree_8228EBD8 *t, Node_8228EBD8 *n);
extern void fn_82230300(void *p, int a, int b);
extern void fn_8265CA20(void *p);
extern void fn_8251FA58(void *p);

typedef struct It_8228EBD8 {
    Node_8228EBD8 *p;
} It_8228EBD8;

extern void fn_82290718(void *out, Tree_8228EBD8 *t, It_8228EBD8 first, It_8228EBD8 last);
extern void fn_822315A0(void *p);

static __forceinline char *Isnil_8228EBD8(Node_8228EBD8 *n)
{
    return &n->isnil;
}

void fn_8228EBD8(Obj_8228EBD8 *p)
{
    Tree_8228EBD8 *t;
    Node_8228EBD8 *root;
    Node_8228EBD8 *pn;
    void *v;
    unsigned char tmp[16];

    p->vt = lbl_821A9C90;
    fn_8228ED20(p);
    if (p->f64 != 0) {
        fn_82512A48(p->f64);
        p->f64 = 0;
    }
    if (p->f8c != 0) {
        lbl_832960A0[0x4a]--;
        p->f8c = 0;
    }
    v = p->f90;
    if (v != 0) {
        fn_8266DB08(fn_8266EC60(), v);
        p->f90 = 0;
    }
    t = &p->tree;
    root = t->head->parent;
    for (pn = root; !*Isnil_8228EBD8(pn); root = pn) {
        fn_82550380(t, pn->right);
        pn = pn->left;
        fn_82230300(root->value, 1, 0);
        fn_8265CA20(root);
    }
    t->head->parent = t->head;
    t->head->left = t->head;
    t->head->right = t->head;
    t->size = 0;
    if (p->f34 != 0) {
        fn_8251FA58(p->f34);
    }
    if (p->f38 != 0) {
        fn_8265CA20(p->f38);
    }
    p->f38 = 0;
    p->f40 = 0;
    p->f3c = 0;
    {
        It_8228EBD8 first;
        It_8228EBD8 last;

        last.p = t->head;
        first.p = last.p->left;
        fn_82290718(tmp, t, first, last);
    }
    fn_8265CA20(t->head);
    if (p->f18 != 0) {
        fn_822315A0(p->f18);
    }
}
