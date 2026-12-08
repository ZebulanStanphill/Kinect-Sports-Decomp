typedef struct Value_82989BD8 {
    unsigned int type;
    int pad;
    double d;
} Value_82989BD8;

typedef struct Node_82989BD8 Node_82989BD8;

typedef struct NodeVtbl_82989BD8 {
    void *f0;
    Node_82989BD8 *(*Clone)(Node_82989BD8 *self); /* 0x4 */
} NodeVtbl_82989BD8;

struct Node_82989BD8 {
    NodeVtbl_82989BD8 *vt;
};

typedef struct Expr_82989BD8 {
    char pad0[0x10];
    void *type;          /* 0x10 */
    unsigned int columns; /* 0x14 */
    unsigned int rows;    /* 0x18 */
    char pad1c[0x14];    /* 0x1c */
    char location[0x20]; /* 0x30 */
} Expr_82989BD8;

typedef struct IfNode_82989BD8 {
    char pad0[0x10];
    int kind;                    /* 0x10 */
    char pad14[4];
    void *condition;             /* 0x18 */
    Node_82989BD8 *thenStmt;     /* 0x1c */
    Node_82989BD8 *elseStmt;     /* 0x20 */
    char pad24[8];
    Node_82989BD8 *attributes;   /* 0x2c */
    int id;                      /* 0x30 */
} IfNode_82989BD8;

typedef struct Compiler_82989BD8 {
    char pad0[0x70];
    int nextId; /* 0x70 */
} Compiler_82989BD8;

extern const double lbl_82005710;

extern void *fn_82930318(unsigned int size);
extern void *fn_82931D88(void *p, int a, void *b, int c, int d, unsigned int e, int f);
extern IfNode_82989BD8 *fn_82932B38(void *p);
extern void *fn_829304E0(void *memory, void *a, int b, const char *name);
extern void *fn_82930458(Node_82989BD8 *stmt);
extern int fn_82981668(Compiler_82989BD8 *c, void *type);
extern int fn_829846B0(Compiler_82989BD8 *c, void *toType, void *fromType, int flags);
extern void fn_82980C18(Compiler_82989BD8 *c, void *loc, int code, const char *fmt, ...);
extern int fn_8297FD50(Compiler_82989BD8 *c, Expr_82989BD8 *expr, int flags);
extern int fn_829860E0(Compiler_82989BD8 *c, Expr_82989BD8 *expr, Value_82989BD8 *values);
extern int fn_8297FBF0(Compiler_82989BD8 *c, double *out, Value_82989BD8 *values, void *loc);
extern void *fn_829885C0(Compiler_82989BD8 *c, void *type, Expr_82989BD8 *expr, int a, int b);

void *fn_82989BD8(Compiler_82989BD8 *c, Node_82989BD8 *attributes, Expr_82989BD8 *cond,
                  Node_82989BD8 *thenStmt, Node_82989BD8 *elseStmt)
{
    void *p;
    void *boolType;
    IfNode_82989BD8 *node;
    Value_82989BD8 values[4];
    double value;

    if (cond == 0) {
        goto fail;
    }
    if (cond->rows * cond->columns != 1 || !fn_82981668(c, cond->type)) {
        fn_82980C18(c, cond->location, 0xbcb,
                    "if statement conditional expressions must evaluate to a scalar");
        goto fail;
    }
    p = fn_82930318(0x28);
    boolType = p != 0 ? fn_82931D88(p, 2, 0, 0, 1, 1, 0x200) : 0;
    if (boolType == 0) {
        goto fail;
    }
    if (!fn_829846B0(c, boolType, cond->type, 0)) {
        fn_82980C18(c, cond->location, 0xbcc, "could not cast condition to boolean");
    }
    if (fn_8297FD50(c, cond, 1) && fn_829860E0(c, cond, values) >= 0
        && fn_8297FBF0(c, &value, values, cond->location) >= 0) {
        return fn_82930458(value != lbl_82005710 ? thenStmt : elseStmt);
    }
    p = fn_82930318(0x34);
    node = p != 0 ? fn_82932B38(p) : 0;
    if (node == 0) {
        goto fail;
    }
    node->kind = 2;
    node->id = c->nextId;
    c->nextId++;
    node->condition = fn_829885C0(c, boolType, cond, 0, 0);
    if (node->condition == 0) {
        goto fail;
    }
    if (thenStmt != 0) {
        node->thenStmt = thenStmt->vt->Clone(thenStmt);
        if (node->thenStmt == 0) {
            goto fail;
        }
    }
    if (elseStmt != 0) {
        node->elseStmt = elseStmt->vt->Clone(elseStmt);
        if (node->elseStmt == 0) {
            goto fail;
        }
    }
    if (attributes != 0) {
        node->attributes = attributes->vt->Clone(attributes);
        if (node->attributes == 0) {
            goto fail;
        }
    }
    p = fn_82930318(0x14);
    p = p != 0 ? fn_829304E0(p, node, 0, "Stmts") : 0;
    if (p == 0) {
        goto fail;
    }
    return p;
fail:
    return 0;
}
