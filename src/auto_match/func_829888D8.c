typedef struct Type_829888D8 Type_829888D8;

typedef struct TypeVtbl_829888D8 {
    void *f0;
    Type_829888D8 *(*Clone)(Type_829888D8 *self); /* 0x4 */
} TypeVtbl_829888D8;

typedef struct Location_829888D8 {
    int file;
    int pad4;
    int line; /* 0x8 */
} Location_829888D8;

struct Type_829888D8 {
    TypeVtbl_829888D8 *vt;      /* 0x0 */
    int kind;                   /* 0x4 */
    char pad8[8];               /* 0x8 */
    Type_829888D8 *sub;         /* 0x10 */
    int base;                   /* 0x14 */
    char pad18[4];              /* 0x18 */
    unsigned int rows;          /* 0x1c */
    unsigned int columns;       /* 0x20 */
    unsigned int flags;         /* 0x24 */
    char pad28[8];              /* 0x28 */
    Location_829888D8 location; /* 0x30 */
};

typedef struct Entry_829888D8 Entry_829888D8;

struct Entry_829888D8 {
    char pad0[8];
    void *value;          /* 0x8 */
    Entry_829888D8 *next; /* 0xc */
};

typedef struct Node_829888D8 {
    char pad0[0x10];
    void *expr; /* 0x10 */
    char pad14[0xc];
    void *array; /* 0x20 */
    void *index; /* 0x24 */
} Node_829888D8;

typedef struct Context_829888D8 {
    char pad0[0x28];
    Location_829888D8 location; /* 0x28 */
} Context_829888D8;

extern void *fn_82930318(unsigned int size);
extern void *fn_82930458(Type_829888D8 *expr);
extern Entry_829888D8 *fn_829304E0(void *memory, int a, int b, const char *name);
extern Type_829888D8 *fn_82931D88(void *memory, int kind, int base, int a, unsigned int rows,
                                  unsigned int columns, unsigned int flags);
extern Node_829888D8 *fn_82933088(void *memory, int a, int b, int c, int d, int e,
                                  Location_829888D8 *location);
extern int fn_8297F6B8(Context_829888D8 *ctx, Type_829888D8 *a, Type_829888D8 *b);
extern void fn_82980C18(Context_829888D8 *ctx, Location_829888D8 *location, int code, const char *format,
                        ...);
extern int fn_82981668(Context_829888D8 *ctx, Type_829888D8 *type);
extern unsigned int fn_82981738(Context_829888D8 *ctx, Type_829888D8 *type);
extern void fn_82983380(Context_829888D8 *ctx, Node_829888D8 *node);
extern int fn_829846B0(Context_829888D8 *ctx, Type_829888D8 *type, Type_829888D8 *source, int a);
extern int fn_82984F30(Context_829888D8 *ctx, Type_829888D8 *left, Type_829888D8 *right,
                       Type_829888D8 **leftOut, Type_829888D8 **rightOut, void *result);
extern void *fn_829885C0(Context_829888D8 *ctx, Type_829888D8 *type, Type_829888D8 *source, int a, int b);

Node_829888D8 *fn_829888D8(Context_829888D8 *ctx, Type_829888D8 *cond, Type_829888D8 *left,
                           Type_829888D8 *right)
{
    Location_829888D8 *location;
    Type_829888D8 *condType;
    Type_829888D8 *leftType;
    Type_829888D8 *rightType;
    Type_829888D8 *leftResult;
    Type_829888D8 *rightResult;
    Type_829888D8 *resultType;
    Type_829888D8 *leftValue;
    Type_829888D8 *rightValue;
    Type_829888D8 *expr;
    Node_829888D8 *node;
    Node_829888D8 *list;
    Entry_829888D8 *types;
    Entry_829888D8 *values;
    void *memory;
    void *result;
    const char *message;
    unsigned int rows;
    unsigned int columns;

    if (cond != 0 && cond->kind != 0xe) {
        return 0;
    }
    if (left != 0 && left->kind != 0xe) {
        return 0;
    }
    if (right != 0 && right->kind != 0xe) {
        return 0;
    }
    location = cond != 0 ? &cond->location : &ctx->location;
    condType = cond != 0 ? cond->sub : 0;
    leftType = left != 0 ? left->sub : 0;
    rightType = right != 0 ? right->sub : 0;
    leftResult = leftType;
    rightResult = rightType;
    resultType = 0;
    memory = fn_82930318(0x50);
    if (memory != 0) {
        node = fn_82933088(memory, 0, 0x1e, 0, 0, 1, location);
    } else {
        node = 0;
    }
    if (node == 0) {
        return 0;
    }
    if (fn_82981668(ctx, condType) == 0) {
        message = "conditional must be numeric";
        goto error;
    }
    if (fn_82984F30(ctx, leftType, rightType, &leftResult, &rightResult, &node->expr) < 0) {
        message = "type mismatch between conditional values";
        goto error;
    }
    leftValue = leftResult;
    rightValue = rightResult;
    if (condType != 0 && condType->kind == 9) {
        rows = condType->rows;
        columns = condType->columns;
        if (leftResult != 0 && leftResult->kind == 9 &&
            (leftResult->rows < rows || leftResult->columns < columns)) {
            leftValue = leftResult->vt->Clone(leftResult);
            if (leftValue->rows < rows) {
                leftValue->rows = rows;
            }
            if (leftValue->columns < columns) {
                leftValue->columns = columns;
            }
            if (fn_829846B0(ctx, leftValue, leftType, 0) == 0) {
                goto mismatch;
            }
        }
        if (rightResult != 0 && rightResult->kind == 9 &&
            (rightResult->rows < rows || rightResult->columns < columns)) {
            rightValue = rightResult->vt->Clone(rightResult);
            if (rightValue->rows < rows) {
                rightValue->rows = rows;
            }
            if (rightValue->columns < columns) {
                rightValue->columns = columns;
            }
            if (fn_829846B0(ctx, rightValue, rightType, 0) == 0) {
                goto mismatch;
            }
        }
        expr = (Type_829888D8 *)node->expr;
        if (expr != 0 && expr->kind == 9 && (expr->rows < rows || expr->columns < columns)) {
            if (expr->rows < rows) {
                expr->rows = rows;
            }
            expr = (Type_829888D8 *)node->expr;
            if (expr->columns < columns) {
                expr->columns = columns;
            }
        }
    }
    expr = (Type_829888D8 *)node->expr;
    if (expr != 0) {
        if (expr->kind == 9) {
            memory = fn_82930318(0x28);
            if (memory != 0) {
                expr = (Type_829888D8 *)node->expr;
                resultType = fn_82931D88(memory, 2, 0, 0, expr->rows, expr->columns, 0x200);
            } else {
                resultType = 0;
            }
        } else {
            memory = fn_82930318(0x28);
            if (memory != 0) {
                resultType =
                    fn_82931D88(memory, 2, 0, 0, 1, fn_82981738(ctx, (Type_829888D8 *)node->expr), 0x200);
            } else {
                resultType = 0;
            }
        }
        if (resultType == 0) {
            return 0;
        }
        if (fn_829846B0(ctx, resultType, condType, 0) == 0) {
            goto mismatch;
        }
    }
    if (cond != 0) {
        result = fn_829885C0(ctx, resultType, cond, 0, 0);
        node->array = result;
        if (result == 0) {
            return 0;
        }
    }
    memory = fn_82930318(0x50);
    if (memory != 0) {
        list = fn_82933088(memory, 0, 0, 0, 0, 1, location);
    } else {
        list = 0;
    }
    node->index = list;
    if (list == 0) {
        return 0;
    }
    memory = fn_82930318(0x14);
    if (memory != 0) {
        types = fn_829304E0(memory, 0, 0, "Types");
    } else {
        types = 0;
    }
    list->expr = types;
    if (types == 0) {
        return 0;
    }
    if (leftValue != 0) {
        result = leftValue->vt->Clone(leftValue);
        ((Entry_829888D8 *)list->expr)->value = result;
        if (result == 0) {
            return 0;
        }
    }
    memory = fn_82930318(0x14);
    if (memory != 0) {
        values = fn_829304E0(memory, 0, 0, "Value");
    } else {
        values = 0;
    }
    list->array = values;
    if (values == 0) {
        return 0;
    }
    if (left != 0) {
        if (leftType != leftValue && fn_8297F6B8(ctx, leftType, leftValue) == 0) {
            result = fn_829885C0(ctx, leftValue, left, 0, 0);
        } else {
            result = fn_82930458(left);
        }
        ((Entry_829888D8 *)list->array)->value = result;
        if (result == 0) {
            return 0;
        }
    }
    memory = fn_82930318(0x14);
    if (memory != 0) {
        types = fn_829304E0(memory, 0, 0, "Types");
    } else {
        types = 0;
    }
    ((Entry_829888D8 *)list->expr)->next = types;
    if (types == 0) {
        return 0;
    }
    if (rightValue != 0) {
        result = rightValue->vt->Clone(rightValue);
        ((Entry_829888D8 *)list->expr)->next->value = result;
        if (result == 0) {
            return 0;
        }
    }
    memory = fn_82930318(0x14);
    if (memory != 0) {
        values = fn_829304E0(memory, 0, 0, "Value");
    } else {
        values = 0;
    }
    ((Entry_829888D8 *)list->array)->next = values;
    if (values == 0) {
        return 0;
    }
    if (right != 0) {
        if (rightType != rightValue && fn_8297F6B8(ctx, rightType, rightValue) == 0) {
            result = fn_829885C0(ctx, rightValue, right, 0, 0);
        } else {
            result = fn_82930458(right);
        }
        ((Entry_829888D8 *)list->array)->next->value = result;
        if (result == 0) {
            return 0;
        }
    }
    fn_82983380(ctx, list);
    fn_82983380(ctx, node);
    return node;

mismatch:
    message = "dimension of conditional does not match value";
error:
    fn_82980C18(ctx, location, 0xbcc, message);
    return 0;
}
