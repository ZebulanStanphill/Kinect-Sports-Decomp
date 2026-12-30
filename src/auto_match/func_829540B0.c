typedef struct RegTypeInfo_829540B0 {
    unsigned int f00;
    unsigned int flags; /* 0x04 */
} RegTypeInfo_829540B0;

typedef struct Location_829540B0 {
    char pad00[0x3c];
    void *source; /* 0x3c */
} Location_829540B0;

typedef struct Operand_829540B0 {
    unsigned int f00;
    unsigned int regSet;   /* 0x04 */
    int relAddr;           /* 0x08 */
    unsigned int regIndex; /* 0x0c */
    char pad10[0x2c];
    unsigned int modifiers; /* 0x3c */
} Operand_829540B0;

typedef struct Compiler_829540B0 Compiler_829540B0;

typedef struct CompilerVtbl_829540B0 {
    void *pad[0x15c / 4];
    int (*GetCustomRegister)(Compiler_829540B0 *self, Operand_829540B0 *op, unsigned int *outIndex,
                             unsigned int *outType);
} CompilerVtbl_829540B0;

struct Compiler_829540B0 {
    CompilerVtbl_829540B0 *vtbl; /* 0x00 */
    char pad04[0x0c];
    RegTypeInfo_829540B0 **regTypes; /* 0x10 */
    char pad14[0x18];
    unsigned int maxTemp;      /* 0x2c */
    unsigned int f30;          /* 0x30 */
    unsigned int maxPredicate; /* 0x34 */
    unsigned int maxConst;     /* 0x38 */
    unsigned int f3c;          /* 0x3c */
    unsigned int maxLoop;      /* 0x40 */
    char pad44[0x08];
    unsigned int maxSampler; /* 0x4c */
    unsigned int splitTemp;  /* 0x50 */
    char pad54[0x0c];
    unsigned int maxBool; /* 0x60 */
    char pad64[0x24];
    unsigned int tempRegSet; /* 0x88 */
    unsigned int f8c;        /* 0x8c */
    unsigned int predRegSet; /* 0x90 */
    char pad94[0x70];
    Location_829540B0 *curLoc; /* 0x104 */
    char pad108[0x50];
    int allowRelAddr; /* 0x158 */
};

extern int fn_82975B00(Compiler_829540B0 *self, void *loc, int code, const char *fmt, ...);

int fn_829540B0(Compiler_829540B0 *self, Operand_829540B0 *op, unsigned int *outToken, int *outRelAddr)
{
    unsigned int regType;
    unsigned int regIndex;
    RegTypeInfo_829540B0 *info = self->regTypes[op->regSet];
    unsigned int modBits;

    if (self->tempRegSet == op->regSet) {
        regType = 0;
        regIndex = op->regIndex;
        if (regIndex >= self->maxTemp) {
            fn_82975B00(self, self->curLoc->source, 0x1199, "maximum temp register index exceeded");
            return (int)0x88760b59;
        }
        if (self->splitTemp != 0 && regIndex >= self->splitTemp) {
            regIndex -= self->splitTemp;
            regType = 3;
        }
    } else if ((info->flags & 0x10) != 0 && (info->flags & 0x4) != 0) {
        regType = 0xf;
        regIndex = 0;
    } else if ((info->flags & 0x10) != 0 && (info->flags & 0x200) == 0) {
        int hr = self->vtbl->GetCustomRegister(self, op, &regIndex, &regType);
        if (hr < 0) {
            return hr;
        }
    } else if ((info->flags & 0x200) != 0 && (info->flags & 0x42080) == 0) {
        regIndex = op->regIndex;
        if (regIndex >= self->maxConst) {
            fn_82975B00(self, self->curLoc->source, 0x119b,
                        "maximum constant register index exceeded - Try reducing number of "
                        "constants referenced");
            return (int)0x88760b59;
        }
        if (regIndex < 0x800) {
            regType = 2;
        } else if (regIndex < 0x1000) {
            regType = 0xb;
        } else if (regIndex < 0x1800) {
            regType = 0xc;
        } else {
            regType = 0xd;
        }
        regIndex &= 0x7ff;
    } else if ((info->flags & 0x200) != 0 && (info->flags & 0x80) == 0 && (info->flags & 0x2000) != 0) {
        regIndex = op->regIndex;
        regType = 0xe;
        if (regIndex >= self->maxBool) {
            fn_82975B00(self, self->curLoc->source, 0x1194, "maximum bool register index exceeded");
            return (int)0x88760b59;
        }
    } else if ((info->flags & 0x80) != 0) {
        regIndex = op->regIndex;
        regType = 10;
        if (regIndex >= self->maxSampler) {
            fn_82975B00(self, self->curLoc->source, 0x1199, "maximum sampler register index exceeded");
            return (int)0x88760b59;
        }
    } else if ((info->flags & 0x40000) != 0) {
        regIndex = op->regIndex;
        regType = 7;
        if (regIndex >= self->maxLoop) {
            fn_82975B00(self, self->curLoc->source, 0x1199, "maximum loop register index exceeded");
            return (int)0x88760b59;
        }
    } else if (self->predRegSet == op->regSet) {
        regIndex = op->regIndex;
        regType = 0x13;
        if (regIndex >= self->maxPredicate) {
            fn_82975B00(self, self->curLoc->source, 0x11c5, "maximum predicate register index exceeded");
            return (int)0x88760b59;
        }
    } else {
        fn_82975B00(self, 0, 0, "internal error: unexpected input register type");
        return (int)0x80004005;
    }

    modBits = 0;
    {
        unsigned int mod = op->modifiers & 0x1f0000;
        if (mod == 0x100000) {
            modBits = 0x0b000000;
        } else if (mod == 0x180000) {
            modBits = 0x0c000000;
        } else if (mod == 0x080000) {
            modBits = 0x01000000;
        } else if (mod == 0x020000) {
            modBits = 0x02000000;
        } else if (mod == 0x0a0000) {
            modBits = 0x03000000;
        } else if (mod == 0x060000) {
            modBits = 0x04000000;
        } else if (mod == 0x0e0000) {
            modBits = 0x05000000;
        } else if (mod == 0x010000) {
            modBits = 0x06000000;
        } else if (mod == 0x040000) {
            modBits = 0x07000000;
        } else if (mod == 0x0c0000) {
            modBits = 0x08000000;
        }
    }

    if (outToken != 0) {
        *outToken =
            (((regType & 7) << 20 | 0xff800000 | (regType & 0x18)) << 8) | (regIndex & 0x7ff) | modBits;
    }
    if (outRelAddr != 0) {
        *outRelAddr = op->relAddr;
    }
    if (op->relAddr != -1) {
        if (self->allowRelAddr == 0) {
            fn_82975B00(self, self->curLoc->source, 0x119f, "target does not support relative addressing");
            return (int)0x80004005;
        }
        *outToken |= 0x2000;
    }
    return 0;
}
