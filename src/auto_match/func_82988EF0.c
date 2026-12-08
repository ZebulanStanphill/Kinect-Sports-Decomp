typedef struct Expr_82988EF0 Expr_82988EF0;

typedef struct ExprVtbl_82988EF0 {
    void *f0;
    Expr_82988EF0 *(*Clone)(Expr_82988EF0 *self); /* 0x4 */
} ExprVtbl_82988EF0;

struct Expr_82988EF0 {
    ExprVtbl_82988EF0 *vt;
};

typedef struct Location_82988EF0 {
    int file;
    int pad4;
    int line; /* 0x8 */
} Location_82988EF0;

typedef struct Type_82988EF0 {
    ExprVtbl_82988EF0 *vt;      /* 0x0 */
    int kind;                   /* 0x4 */
    char pad8[8];               /* 0x8 */
    void *sub;                  /* 0x10 */
    int base;                   /* 0x14 */
    char pad18[8];              /* 0x18 */
    int columns;                /* 0x20 */
    unsigned int flags;         /* 0x24 */
    char pad28[8];              /* 0x28 */
    Location_82988EF0 location; /* 0x30 */
} Type_82988EF0;

typedef struct Node_82988EF0 {
    char pad0[0x10];
    void *expr; /* 0x10 */
    char pad14[0xc];
    void *array; /* 0x20 */
    void *index; /* 0x24 */
} Node_82988EF0;

extern void *fn_82930318(unsigned int size);
extern Node_82988EF0 *fn_82933088(void *memory, int a, int b, int c, int d, int e,
                                  Location_82988EF0 *location);
extern Type_82988EF0 *fn_82931D88(void *memory, int kind, int base, int a, unsigned int rows,
                                  unsigned int columns, unsigned int flags);
extern int fn_829846B0(void *ctx, Type_82988EF0 *type, Type_82988EF0 *index, int a);
extern void fn_82984B00(void *ctx, Location_82988EF0 *location, int line, Type_82988EF0 *type,
                        Type_82988EF0 *index, int a);
extern void *fn_829885C0(void *ctx, Type_82988EF0 *type, Type_82988EF0 *source, int a, int b);
extern void fn_82980C18(void *ctx, Location_82988EF0 *location, int code, const char *format, ...);
extern void fn_82983380(void *ctx, Node_82988EF0 *node);

static int IsScalar(Type_82988EF0 *type)
{
    return type != 0 && type->kind == 9 && (int)type->sub == 0;
}

Node_82988EF0 *fn_82988EF0(void *ctx, Expr_82988EF0 *array, Type_82988EF0 *type)
{
    Location_82988EF0 *location;
    void *memory;
    Node_82988EF0 *node;
    Type_82988EF0 *element;
    Type_82988EF0 *index;
    Type_82988EF0 *scalar;
    void *result;

    if (array == 0 || ((Type_82988EF0 *)array)->kind != 0xe || type == 0 || type->kind != 0xe) {
        return 0;
    }
    location = &type->location;
    memory = fn_82930318(0x50);
    if (memory != 0) {
        node = fn_82933088(memory, 0, 0x1c, 0, 0, 1, location);
    } else {
        node = 0;
    }
    if (node == 0) {
        return 0;
    }
    element = (Type_82988EF0 *)((Type_82988EF0 *)array)->sub;
    index = (Type_82988EF0 *)type->sub;
    if (element == 0) {
        goto not_array;
    }
    if (element->kind == 8) {
        if (element->sub != 0) {
            result = ((Expr_82988EF0 *)element->sub)->vt->Clone((Expr_82988EF0 *)element->sub);
            node->expr = result;
            if (result == 0) {
                goto fail;
            }
        }
    } else {
        if (element->kind == 9 && (int)element->sub == 1) {
            memory = fn_82930318(0x28);
            if (memory != 0) {
                result = fn_82931D88(memory, 0, element->base, 0, 1, 1, element->flags & 0x200);
            } else {
                result = 0;
            }
        } else if (element->kind == 9 && (int)element->sub == 2) {
            memory = fn_82930318(0x28);
            if (memory != 0) {
                result =
                    fn_82931D88(memory, 1, element->base, 0, 1, element->columns, element->flags & 0x200);
            } else {
                result = 0;
            }
        } else if (element->kind == 9 && (element->flags & 0x200000) != 0) {
            memory = fn_82930318(0x28);
            if (memory != 0) {
                result = fn_82931D88(memory, 0, element->base, 0, 1, 1, element->flags & 0x200200);
            } else {
                result = 0;
            }
        } else {
            goto not_array;
        }
        node->expr = result;
        if (result == 0) {
            return 0;
        }
    }
    if (!IsScalar(index)) {
        fn_82980C18(ctx, location, 0xbeb, "scalar expected");
        return 0;
    }
    result = array->vt->Clone(array);
    node->array = result;
    if (result == 0) {
        return 0;
    }
    memory = fn_82930318(0x28);
    if (memory != 0) {
        scalar = fn_82931D88(memory, 0, 6, 0, 1, 1, 0);
    } else {
        scalar = 0;
    }
    if (scalar == 0) {
        return 0;
    }
    if (fn_829846B0(ctx, scalar, index, 0) == 0) {
        fn_82984B00(ctx, location, location->line, scalar, index, 0);
        return 0;
    }
    scalar->flags |= 0x400000;
    result = fn_829885C0(ctx, scalar, type, 0, 0);
    node->index = result;
    if (result == 0) {
        return 0;
    }
    fn_82983380(ctx, node);
    return node;

not_array:
    fn_82980C18(ctx, location, 0xbcd, "array expected");
fail:
    return 0;
}
