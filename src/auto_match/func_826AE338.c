typedef struct Value_826AE338 {
    unsigned char type; /* 0x0 */
    char pad1[0xf];
} Value_826AE338;

typedef struct Context_826AE338 {
    char pad0[0x8];
    void *prototypes[0xa6]; /* 0x008 */
    void *heap;             /* 0x2a0 */
} Context_826AE338;

typedef struct Stack_826AE338 {
    int f0;
    int f4;
    Value_826AE338 *cur;        /* 0x08 */
    Value_826AE338 *blockBegin; /* 0x0c */
    int f10;
    int f14;
    Value_826AE338 **blocks;  /* 0x18 */
    unsigned int blockCount;  /* 0x1c */
    char pad20[0x58];
    Context_826AE338 *context; /* 0x78 */
} Stack_826AE338;

extern void *fn_826B32D0(Stack_826AE338 *stack, void *heap, void **prototype, int flags,
                         unsigned int index);
extern void fn_826961B0(Value_826AE338 *value, void *object);
extern void fn_826824B0(void *object);

static unsigned char IsObjectType(unsigned int type)
{
    return type == 3 || type == 4;
}

Value_826AE338 *fn_826AE338(Value_826AE338 *result, Stack_826AE338 *stack, unsigned int back)
{
    unsigned int count = (stack->blockCount - 1) * 32 + (stack->cur - stack->blockBegin);
    Value_826AE338 *value = 0;
    int type;
    int kind;
    void *object;
    void *heap2;
    unsigned int tmp;

    if (back <= count) {
        unsigned int index = count - back;
        value = stack->blocks[index >> 5] + (index & 31);
    }
    type = value->type;
    switch (type) {
    case 2:
        kind = 5;
        break;
    case 5:
        kind = 3;
        break;
    default:
        if (IsObjectType(type)) {
            kind = 4;
            break;
        }
        result->type = 0;
        return result;
    }
    heap2 = stack->context->heap;
    tmp = (stack->blockCount * 32 + (stack->cur - stack->blockBegin) - 32) - back;
    object = fn_826B32D0(stack, heap2, &stack->context->prototypes[kind], 1,
                         tmp);
    fn_826961B0(result, object);
    if (object != 0) {
        fn_826824B0(object);
    }
    return result;
}
