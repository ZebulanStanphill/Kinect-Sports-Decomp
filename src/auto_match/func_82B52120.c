typedef struct Node_82B52120 {
    int pad0;
    int tag;                    /* 0x04 */
    struct Node_82B52120 *head; /* 0x08 */
    struct Node_82B52120 *tail; /* 0x0c */
} Node_82B52120;

typedef struct Type_82B52120 {
    char pad0[0x14];
    unsigned int cols;   /* 0x14 */
    unsigned int rows;   /* 0x18 */
    int kind;            /* 0x1c */
    int pad20;
    Node_82B52120 *args; /* 0x24 */
} Type_82B52120;

typedef struct Context_82B52120 {
    char pad0[0x28];
    unsigned int flags;   /* 0x28 */
    int pad2c;
    unsigned int version; /* 0x30 */
} Context_82B52120;

typedef struct Def_82B52120 {
    int pad0[2];
    unsigned int unknown25 : 7; /* 0x08 */
    unsigned int unknown22 : 3;
    unsigned int components : 3;
    unsigned int unknown17 : 2;
    unsigned int rows : 3;
    unsigned int opcode : 7;
    unsigned int unknown0 : 7;
} Def_82B52120;

typedef struct Iter_82B52120 {
    void *link;
    void *item;
    void *data;
} Iter_82B52120;

typedef struct Operand_82B52120 {
    Def_82B52120 *def;
    unsigned int slot : 15;
    unsigned int unk16 : 1;
    unsigned int offset : 14;
    unsigned int type : 2;
} Operand_82B52120;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);
extern int fn_82ABDD90(void *ctx, unsigned int opcode, unsigned int components, unsigned int rows);
extern void *fn_82ABE870(Iter_82B52120 *it);
extern void *fn_82AD1978(Def_82B52120 *def, void *value);
extern void **fn_82AE60E8(void *ctx, unsigned int size, int flags);
extern void fn_82B24700(Iter_82B52120 *it, void *list);
extern unsigned int fn_82B46CC0(void *ctx, Node_82B52120 *node);
extern void fn_82B4B0E8(Iter_82B52120 *it, void *list, unsigned int count);
extern void fn_82B4B1D8(Iter_82B52120 *it, unsigned int count);
extern void *fn_82B4BAA8(void *ctx, void *value);
extern void *fn_82B4BC48(void *ctx, Iter_82B52120 *it, unsigned int count, int a, int b);
extern Def_82B52120 *fn_82B4EA48(void *ctx, void *op, void *src, unsigned int count, int arg5, int mode,
                                 int zero, void *src1, void *src2, void *src3);
extern void fn_82B50418(void *list, Operand_82B52120 operand);

void fn_82B52120(Context_82B52120 *ctx, void *list, Type_82B52120 *type, unsigned int count, int arg5,
                 unsigned char hasArray, int mode)
{
    unsigned int size = type->rows * type->cols;
    Node_82B52120 *node;
    Node_82B52120 *first;
    Node_82B52120 *second;
    unsigned int width;
    unsigned int total;
    void *op;
    void *src0;
    void *src1;
    void *src2;
    void *src3;
    void **array;
    Def_82B52120 *def;
    unsigned int i;

    if (type->kind != 0x21) {
        if (size != 4)
            fn_82AA66A8(ctx, 0x12c1);
    } else if (size > 4) {
        fn_82AA66A8(ctx, 0x11b4, (ctx->version & 0xffff0000) != 0xffff0000 ? "vertex" : "pixel");
    }
    if (type->kind == 0x21) {
        node = type->args->tail;
        if (node == 0 || node->tag != 1)
            fn_82AA66A8(ctx, 0x12c1);
    } else {
        node = type->args;
        if (node == 0 || node->tag != 1)
            fn_82AA66A8(ctx, 0x12c1);
    }
    first = node->head;
    if (first == 0 || first->tag != 1)
        fn_82AA66A8(ctx, 0x12c1);
    width = count;
    if (type->kind == 0x21) {
        second = first->tail;
        if (second->tag == 1)
            second = second->head;
    } else {
        second = first->tail;
        if (second == 0 || second->tag != 1)
            fn_82AA66A8(ctx, 0x12c1);
        second = second->head;
        if (mode > 1)
            width = 4;
    }
    if (width != fn_82B46CC0(ctx, second))
        fn_82AA66A8(ctx, 0x12c1);
    total = width + 1;
    if (mode == 1)
        total += width * 2;
    else if (type->kind == 0x21 && mode > 1)
        total++;
    if (hasArray)
        total += count;
    if (total != fn_82B46CC0(ctx, first))
        fn_82AA66A8(ctx, 0x12c1);
    {
        Iter_82B52120 it;
        fn_82B24700(&it, list);
        fn_82B4B1D8(&it, total);
        op = fn_82ABE870(&it);
        src0 = fn_82B4BC48(ctx, &it, width, 0, 1);
        src2 = 0;
        src1 = 0;
        src3 = 0;
        if (mode == 1) {
            src1 = fn_82B4BC48(ctx, &it, width, 0, 1);
            src2 = fn_82B4BC48(ctx, &it, width, 0, 1);
        } else if (type->kind == 0x21 && mode > 1) {
            src3 = fn_82B4BAA8(ctx, fn_82ABE870(&it));
        }
        array = 0;
        if (hasArray) {
            array = fn_82AE60E8(ctx, (count + 2) * 4, 0);
            array[1] = (void *)count;
            for (i = 0; i < count; i++)
                array[i + 2] = fn_82B4BAA8(ctx, fn_82ABE870(&it));
        }
        def = fn_82B4EA48(ctx, op, src0, count, arg5, mode, 0, src1, src2, src3);
        if (hasArray) {
            for (i = 0; i < count; i++)
                array[i + 2] = fn_82AD1978(def, array[i + 2]);
            *(void ***)((char *)def + fn_82ABDD90(ctx, def->opcode, def->components, def->rows) - 4) = array;
            ctx->flags |= 0x100000;
        }
        if (total != 0)
            fn_82B4B0E8(&it, list, total);
    }
    for (i = 0; i < size; i++) {
        Operand_82B52120 operand;
        operand.def = def;
        operand.offset = i;
        operand.slot = 0;
        operand.type = 1;
        fn_82B50418(list, operand);
    }
}
