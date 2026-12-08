typedef struct Node_8298A040 Node_8298A040;
typedef struct Src_8298A040 Src_8298A040;

struct Src_8298A040 {
    struct {
        int pad0;
        Node_8298A040 *(*f4)(Src_8298A040 *self); /* 0x04 */
    } *vt;
};

struct Node_8298A040 {
    char pad0[0x10];
    int kind;        /* 0x10 */
    void *target;    /* 0x14 */
    void *condition; /* 0x18 */
    void *scope;     /* 0x1c */
    char pad20[0x8];
    void *label;         /* 0x28 */
    Node_8298A040 *body; /* 0x2c */
    int id;              /* 0x30 */
};

typedef struct Expr_8298A040 {
    char pad0[0x10];
    void *type;           /* 0x10 */
    unsigned int columns; /* 0x14 */
    unsigned int rows;    /* 0x18 */
    char pad1c[0x14];
    char location[4]; /* 0x30 */
} Expr_8298A040;

typedef struct Ctx_8298A040 {
    char pad0[0x70];
    int nextId; /* 0x70 */
} Ctx_8298A040;

extern void *fn_82930318(int size);
extern void *fn_82931D88(void *mem, int kind, int a, int b, int c, int d, int flags);
extern Node_8298A040 *fn_82932B38(void *mem);
extern void *fn_829304E0(void *mem, Node_8298A040 *node, int flags, const char *name);
extern int fn_82981668(Ctx_8298A040 *ctx, void *type);
extern int fn_829846B0(Ctx_8298A040 *ctx, void *type, void *from, int flags);
extern void fn_82980C18(Ctx_8298A040 *ctx, void *location, int code, const char *format, ...);
extern void *fn_829885C0(Ctx_8298A040 *ctx, void *type, Expr_8298A040 *expr, int a, int b);
extern void *fn_82980440(Ctx_8298A040 *ctx, void *label);

void *fn_8298A040(Ctx_8298A040 *ctx, Src_8298A040 *body, void *target, Expr_8298A040 *condition, void *label,
                  void *scope)
{
    void *mem;
    void *boolType;
    Node_8298A040 *node;
    void *result;

    boolType = 0;
    if (condition != 0) {
        if (condition->rows * condition->columns != 1 || fn_82981668(ctx, condition->type) == 0) {
            fn_82980C18(ctx, condition->location, 0xbcb, "scalar value expected");
            goto fail;
        }
        mem = fn_82930318(0x28);
        if (mem != 0) {
            boolType = fn_82931D88(mem, 2, 0, 0, 1, 1, 0x200);
        } else {
            boolType = 0;
        }
        if (boolType == 0) {
            goto fail;
        }
        if (fn_829846B0(ctx, boolType, condition->type, 0) == 0) {
            fn_82980C18(ctx, condition->location, 0xbcc, "could not cast condition to boolean");
        }
    }
    mem = fn_82930318(0x34);
    if (mem != 0) {
        node = fn_82932B38(mem);
    } else {
        node = 0;
    }
    if (node == 0) {
        goto fail;
    }
    node->kind = 3;
    node->id = ctx->nextId;
    ctx->nextId = ctx->nextId + 1;
    if (label == 0) {
        if (target == 0) {
            node->kind = 4;
        } else if (target == scope) {
            node->kind = 5;
            target = 0;
        }
    }
    node->target = target;
    if (condition != 0) {
        if (boolType == 0) {
            goto fail;
        }
        node->condition = fn_829885C0(ctx, boolType, condition, 0, 0);
        if (node->condition == 0) {
            goto fail;
        }
    }
    node->scope = scope;
    if (body != 0) {
        node->body = body->vt->f4(body);
        if (node->body == 0) {
            goto fail;
        }
    }
    if (label != 0) {
        node->label = fn_82980440(ctx, label);
        if (node->label == 0) {
            goto fail;
        }
    }
    mem = fn_82930318(0x14);
    if (mem != 0) {
        result = fn_829304E0(mem, node, 0, "Stmts");
    } else {
        result = 0;
    }
    if (result != 0) {
        return result;
    }
fail:
    return 0;
}
