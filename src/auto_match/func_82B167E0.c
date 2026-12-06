typedef struct Context_82B167E0 {
    char pad0[0x28];
    unsigned int unk15 : 17;
    unsigned int allFloat : 1; /* bit 14 */
    unsigned int unk0 : 14;
} Context_82B167E0;

typedef struct Owner_82B167E0 {
    char pad0[0x94];
    Context_82B167E0 *context; /* 0x94 */
} Owner_82B167E0;

typedef struct Page_82B167E0 {
    Owner_82B167E0 *owner;
} Page_82B167E0;

typedef union Value_82B167E0 {
    float f;
    int i;
    unsigned int u;
} Value_82B167E0;

typedef struct Constant_82B167E0 {
    char pad0[0x14];
    unsigned int unk10 : 22;
    unsigned int types : 8; /* two bits per component */
    unsigned int unk0 : 2;
    char pad18[0x14];
    Value_82B167E0 values[4]; /* 0x2c */
} Constant_82B167E0;

extern __declspec(noreturn) void fn_82AA66A8(void *ctx, int code, ...);

double fn_82B167E0(Constant_82B167E0 *constant, unsigned int component)
{
    Context_82B167E0 *context = ((Page_82B167E0 *)((unsigned int)constant & ~0xfff))->owner->context;
    unsigned int type;

    if ((~context->allFloat & 1) == 0) {
        type = 0;
    } else {
        type = (constant->types >> (component * 2)) & 3;
    }
    switch (type) {
    case 0:
        return constant->values[component].f;
    case 1:
        return constant->values[component].i;
    default:
        fn_82AA66A8(context, 0x12c0);
    case 2:
        return constant->values[component].u;
    }
}
