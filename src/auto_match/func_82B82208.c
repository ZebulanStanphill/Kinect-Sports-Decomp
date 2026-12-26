typedef union FloatBits_82B82208 {
    unsigned int bits;
    float value;
} FloatBits_82B82208;

typedef struct Range_82B82208 {
    int kind;                    /* 0x00 */
    struct Range_82B82208 *next; /* 0x04 */
    double low[4];               /* 0x08 */
    double high[4];              /* 0x28 */
} Range_82B82208;

typedef struct Context_82B82208 {
    char pad0[0x94];
    int shader; /* 0x94 */
} Context_82B82208;

typedef struct Page_82B82208 {
    Context_82B82208 *context; /* 0x00 */
} Page_82B82208;

typedef struct Instruction_82B82208 {
    char pad0[8];
    unsigned int unk8_0 : 10; /* 0x08 */
    unsigned int count : 3;
    unsigned int unk8_13 : 2;
    unsigned int index : 3;
    unsigned int opcode : 7;
    unsigned int unk8_25 : 7;
    char padc[2];
    unsigned short swizzle; /* 0x0e */
    Range_82B82208 *ranges; /* 0x10 */
} Instruction_82B82208;

extern double fn_82B167E0(Instruction_82B82208 *self, unsigned int component);
extern int fn_82F6DFB0(double x);
extern int fn_82ABDD90(int shader, int opcode, int count, unsigned int index);
extern int fn_82B80F70(unsigned int flags, double *low, double *high);

void fn_82B82208(Instruction_82B82208 *self, unsigned int component, double *low, double *high)
{
    unsigned int opcode = self->opcode;
    Range_82B82208 *range;
    FloatBits_82B82208 negative;
    FloatBits_82B82208 positive;
    double value;
    unsigned int flags;

    if (opcode == 0x7d) {
        value = fn_82B167E0(self, component);
        if (fn_82F6DFB0(value)) {
            *low = value;
            *high = value;
            return;
        }
        negative.bits = 0x7f800000;
        value = negative.value;
        negative.bits = 0xff800000;
        *low = negative.value;
        *high = value;
        return;
    }
    for (range = self->ranges; range != 0; range = range->next) {
        if (range->kind == 1) {
            break;
        }
    }
    if (range != 0) {
        *low = range->low[component];
        *high = range->high[component];
        return;
    }
    if (opcode == 0x7c) {
        if ((*(unsigned int *)((char *)self - 8 +
                               fn_82ABDD90(((Page_82B82208 *)((unsigned int)self & ~0xfff))->context->shader,
                                           self->opcode, self->count, self->index)) &
             0x60000000) == 0x20000000) {
            *low = 0.0;
            *high = 1.0;
            return;
        }
    }
    flags = (self->swizzle >> (component * 4)) & 0xf;
    if ((unsigned char)fn_82B80F70(flags, low, high)) {
        return;
    }
    negative.bits = 0xff800000;
    positive.bits = 0x7f800000;
    *low = negative.value;
    *high = positive.value;
}
