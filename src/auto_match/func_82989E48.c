typedef struct Node_82989E48 Node_82989E48;
typedef struct Src_82989E48 Src_82989E48;

struct Src_82989E48 {
    struct {
        int pad0;
        Node_82989E48 *(*f4)(Src_82989E48 *);
    } *vt;
};

struct Node_82989E48 {
    char pad0[0x10];
    int kind; /* 0x10 */
    char pad14[4];
    void *condition;    /* 0x18 */
    Node_82989E48 *m1c; /* 0x1c */
    char pad20[0xc];
    Node_82989E48 *m2c; /* 0x2c */
    int id;             /* 0x30 */
};

typedef struct Expr_82989E48 {
    char pad0[0x10];
    void *value;       /* 0x10 */
    unsigned int cols; /* 0x14 */
    unsigned int rows; /* 0x18 */
    char pad1c[0x14];
    char loc[4]; /* 0x30 */
} Expr_82989E48;

typedef struct Ctx_82989E48 {
    char pad0[0x70];
    int nextId; /* 0x70 */
    char pad74[4];

    struct {
        char pad0[0x1c];
        int m1c;
    } *m78; /* 0x78 */
} Ctx_82989E48;

extern void *fn_82930318(unsigned int size);
extern Node_82989E48 *fn_82932B38(void *mem);
extern void *fn_82931D88(void *self, int kind, int scalar, int a, unsigned int rows, unsigned int cols,
                         int b);
extern void *fn_829304E0(void *mem, Node_82989E48 *n, int a, const char *name);
extern int fn_82981668(Ctx_82989E48 *c, void *value);
extern int fn_829846B0(Ctx_82989E48 *c, void *type, void *value, int a);
extern void *fn_829885C0(Ctx_82989E48 *c, void *type, Expr_82989E48 *e, int a, int b);
extern void fn_82980C18(Ctx_82989E48 *c, void *loc, int code, const char *fmt, ...);

void *fn_82989E48(Ctx_82989E48 *c, Src_82989E48 *a, Expr_82989E48 *cond, Src_82989E48 *b)
{
    void *mem;
    void *type;
    Node_82989E48 *n;
    void *r;
    void *t;

    c->m78->m1c = 1;
    if (cond != 0) {
        if (cond->rows * cond->cols != 1 || fn_82981668(c, cond->value) == 0) {
            fn_82980C18(c, cond->loc, 0xbcb, "scalar value expected");
            return 0;
        }
        mem = fn_82930318(0x28);
        if (mem != 0) {
            type = fn_82931D88(mem, 2, 9, 0, 1, 1, 0x200);
        } else {
            type = 0;
        }
        if (type == 0) {
            return 0;
        }
        if (fn_829846B0(c, type, cond->value, 0) == 0) {
            fn_82980C18(c, cond->loc, 0xbcc, "could not cast condition to uint");
        }
    }
    mem = fn_82930318(0x34);
    if (mem != 0) {
        n = fn_82932B38(mem);
    } else {
        n = 0;
    }
    if (n != 0) {
        n->kind = 0xc;
        n->id = c->nextId;
        c->nextId = c->nextId + 1;
        if (cond != 0) {
            if (type == 0) {
                return 0;
            }
            t = fn_829885C0(c, type, cond, 0, 0);
            n->condition = t;
            if (t == 0) {
                return 0;
            }
        }
        if (a != 0) {
            t = a->vt->f4(a);
            n->m2c = t;
            if (t == 0) {
                return 0;
            }
        }
        if (b != 0) {
            t = b->vt->f4(b);
            n->m1c = t;
            if (t == 0) {
                return 0;
            }
        }
        mem = fn_82930318(0x14);
        if (mem != 0) {
            r = fn_829304E0(mem, n, 0, "Stmts");
        } else {
            r = 0;
        }
        if (r != 0) {
            return r;
        }
    }
    return 0;
}
