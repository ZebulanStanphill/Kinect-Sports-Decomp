typedef struct Channel_82AA0D90 {
    float value;
    unsigned int pad;
} Channel_82AA0D90;

typedef struct FloatConstant_82AA0D90 {
    unsigned int index : 8;
    unsigned int channelUsed : 4;
    unsigned int channelTypes : 8;
    unsigned int : 12;
    Channel_82AA0D90 channels[4]; /* 0x04 */
} FloatConstant_82AA0D90;

typedef struct Assembler_82AA0D90 {
    unsigned char flag0;               /* 0x0000 */
    char pad1[3];
    unsigned int field4;               /* 0x0004 */
    unsigned int bits8[8];             /* 0x0008 */
    unsigned int usedConstants[8];     /* 0x0028 */
    unsigned int bits48[64];           /* 0x0048 */
    unsigned int bits148[64];          /* 0x0148 */
    float constants[256][4];           /* 0x0248 */
    unsigned int field1248;            /* 0x1248 */
} Assembler_82AA0D90;

extern void *memset(void *dst, int value, unsigned int size);
extern int fn_82AB15D0();
extern void fn_82A9FBB0(unsigned int *usedConstants, unsigned int index);
extern void fn_82A9FFE0(Assembler_82AA0D90 *self, void *shader);
extern void *fn_82AB7BD8(void *program);
extern unsigned int fn_82AB8560(void *table, FloatConstant_82AA0D90 **constants);

int fn_82AA0D90(Assembler_82AA0D90 *self, const unsigned int *tokens, unsigned int size, void *shader,
                void *program)
{
    const unsigned int *token;
    const unsigned int *end;
    FloatConstant_82AA0D90 *constants;
    unsigned int count;

    self->field4 = 0;
    memset(self->bits8, 0, sizeof(self->bits8));
    memset(self->usedConstants, 0, sizeof(self->usedConstants));
    memset(self->bits48, 0, sizeof(self->bits48));
    memset(self->bits148, 0, sizeof(self->bits148));
    memset(self->constants, 0, sizeof(self->constants));
    self->flag0 = 0;
    self->field1248 = 0xff;
    token = tokens + 1;
    end = (const unsigned int *)((const char *)tokens + size);
    while (token < end) {
        unsigned int value = *token;
        unsigned int opcode;
        if (value == 0xffff) {
            break;
        }
        opcode = value & 0xffff;
        token++;
        if (opcode == 0xfffe) {
            token += (value >> 16) & 0x7fff;
        } else if (opcode == 0x51) {
            fn_82A9FBB0(self->usedConstants, ((const unsigned char *)token)[3]);
            token += 5;
        } else if (opcode == 0x30) {
            token += 5;
        } else if (opcode == 0x2f || opcode == 0x1f) {
            token += 2;
        } else {
            break;
        }
    }
    fn_82A9FFE0(self, shader);
    count = fn_82AB8560(fn_82AB7BD8(program), &constants);
    for (; count != 0; count--) {
        unsigned int channelUsed = constants->channelUsed;
        unsigned int index = constants->index;
        unsigned int channel;
        if (channelUsed >= 16) {
            fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "channelUsed < (1 << AS_NUM_FCONST_ELEMENTS)",
                        "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\driver\\"
                        "r500assembler.cpp",
                        0x38e);
        }
        for (channel = 0; channelUsed != 0; channelUsed >>= 1, channel++) {
            if (channelUsed & 1) {
                switch ((constants->channelTypes >> (channel * 2)) & 3) {
                case 0:
                    self->constants[index][channel] = constants->channels[channel].value;
                    break;
                case 1:
                    break;
                case 2:
                    channelUsed = 0;
                    break;
                default:
                    fn_82AB15D0(0, "Assertion failed: %s (%s:%u)", "!\"Invalid Float ALU Type\"",
                                "e:\\xenon\\xdk-main-jul10\\core\\private\\xtl\\graphics\\xgraphics\\ucode\\driver"
                                "\\r500assembler.cpp",
                                0x3ee);
                    break;
                }
            }
        }
        constants++;
    }
    return 0;
}
