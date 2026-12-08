typedef struct Device_82B83B68 {
    char pad0[0x28];
    unsigned int flags; /* 0x28 */
} Device_82B83B68;

typedef struct Instruction_82B83B68 {
    unsigned int f0;            /* 0x0 */
    unsigned int f4;            /* 0x4 */
    unsigned int f22 : 10;      /* 0x8 */
    unsigned int bank : 3;
    unsigned int f17 : 2;
    unsigned int index : 3;
    unsigned int opcode : 7;
    unsigned int isTexture : 1;
    unsigned int low : 6;
    unsigned int fc16 : 16;     /* 0xc */
    unsigned int writeMask : 16;
    char pad10[0xc];
    int argument;               /* 0x1c */
} Instruction_82B83B68;

typedef struct SwizzleWord_82B83B68 {
    char pad0[0xc];
    unsigned int high : 7;     /* 0xc */
    unsigned int swizzle : 8;
    unsigned int low : 17;
} SwizzleWord_82B83B68;

typedef struct FetchConstant_82B83B68 {
    unsigned int w0;    /* 0x0 */
    unsigned int w1;    /* 0x4 */
    char pad8[4];
    unsigned int high : 16;   /* 0xc */
    unsigned int swizzle : 8;
    unsigned int low : 8;
} FetchConstant_82B83B68;

extern int fn_82ABDD90(Device_82B83B68 *device, int opcode, int bank, unsigned int index);

#define SET_WRITE_MASK(inst, mask)                       \
    if (((inst)->writeMask & (mask)) != (mask)) {         \
        (inst)->writeMask |= (mask);                      \
    }

void fn_82B83B68(Instruction_82B83B68 *inst, Device_82B83B68 *device, int argument, int opcode, int bank,
                 unsigned int index)
{
    SwizzleWord_82B83B68 *word;
    FetchConstant_82B83B68 *fetch;

    inst->argument = argument;
    inst->opcode = opcode;
    inst->index = index;
    inst->bank = bank;
    switch (opcode) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x43:
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
        SET_WRITE_MASK(inst, 0xeeee);
        break;
    case 10:
    case 0xb:
    case 0x2c:
    case 0x2d:
        SET_WRITE_MASK(inst, 0x4444);
        break;
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
    case 0x40:
    case 0x41:
    case 0x42:
        inst->isTexture = 1;
        SET_WRITE_MASK(inst, 0xeeee);
        break;
    case 0x1d:
        SET_WRITE_MASK(inst, 0xe);
        break;
    case 0x1e:
    case 0x37:
    case 0x38:
        inst->isTexture = 1;
        SET_WRITE_MASK(inst, 0xc);
        break;
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x48:
        SET_WRITE_MASK(inst, 0x2222);
        break;
    case 0x56:
    case 0x57:
        device->flags |= 0x400;
        break;
    case 0x60:
        word = (SwizzleWord_82B83B68 *)((char *)inst - 0x14
                                        + fn_82ABDD90(device, inst->opcode, inst->bank, inst->index));
        word->swizzle = 0xe4;
        break;
    case 0x61:
    case 0x63:
    case 0x64:
        fetch = (FetchConstant_82B83B68 *)((char *)inst - 0x18
                                           + fn_82ABDD90(device, inst->opcode, inst->bank, inst->index));
        fetch->swizzle = 0xe4;
        fetch->w0 |= 0x80000;
        fetch->w1 |= 0xf1ff000;
        break;
    case 0x5b:
    case 0x5c:
    case 0x5d:
    case 0x5e:
    case 0x62:
    case 0x65:
    case 0x66:
        inst->isTexture = 1;
        break;
    }
}
