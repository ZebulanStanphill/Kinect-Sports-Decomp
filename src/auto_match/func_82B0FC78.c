typedef struct Flags_82B0FC78 {
    unsigned int unk22 : 10;
    unsigned int inputCount : 3; /* bits 19..21 */
    unsigned int unk17 : 2;
    unsigned int width : 3; /* bits 14..16 */
    unsigned int unk5 : 9;
    unsigned int mask : 4; /* bits 1..4 */
    unsigned int unk0 : 1;
} Flags_82B0FC78;

typedef struct Value_82B0FC78 {
    char pad0[8];
    Flags_82B0FC78 flags; /* 0x08 */
} Value_82B0FC78;

typedef struct Input_82B0FC78 {
    char pad0[0xc];
    Value_82B0FC78 *value; /* 0x0c */
} Input_82B0FC78;

typedef struct Node_82B0FC78 {
    char pad0[8];
    Flags_82B0FC78 flags; /* 0x08 */
    char pad0C[0x20];
    Input_82B0FC78 *inputs[1]; /* 0x2c */
} Node_82B0FC78;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);

void fn_82B0FC78(void *ctx, Node_82B0FC78 *node)
{
    unsigned int total = 0;
    unsigned int i;
    unsigned int j;

    for (i = 0; i < node->flags.inputCount; i++) {
        Value_82B0FC78 *value = node->inputs[i]->value;
        for (j = 0; j < i; j++) {
            if (value == node->inputs[j]->value) {
                break;
            }
        }
        if (j == i) {
            total += value->flags.width;
        }
    }
    if (total > 4) {
        fn_82AA66A8(ctx, 0x12c0);
    }
    node->flags.mask = (1 << total) - 1;
    node->flags.width = total;
}
