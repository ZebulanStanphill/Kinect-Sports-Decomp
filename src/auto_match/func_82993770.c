typedef struct Decl_82993770 {
    int unknown0;
    unsigned int flags; /* 0x4 */
} Decl_82993770;

typedef struct Instr_82993770 {
    int unknown0;
    int decl; /* 0x04 */
    int pad08[2];
    unsigned int component; /* 0x10 */
    char pad14[0x4c];
    int location; /* 0x60 */
    int pad64[2];
    int semantic; /* 0x6c */
} Instr_82993770;

typedef struct Compiler_82993770 Compiler_82993770;

typedef struct CompilerVt_82993770 {
    void *pad00[0x1c];
    unsigned int (*getUsage)(Compiler_82993770 *self, int semantic);      /* 0x70 */
    unsigned int (*getUsageIndex)(Compiler_82993770 *self, int semantic); /* 0x74 */
} CompilerVt_82993770;

struct Compiler_82993770 {
    CompilerVt_82993770 *vt; /* 0x000 */
    int unknown4;
    unsigned int instrCount; /* 0x008 */
    int unknownC;
    Decl_82993770 **decls;   /* 0x010 */
    Instr_82993770 **instrs; /* 0x014 */
    char pad18[0x144];
    int field15c; /* 0x15c */
    char pad160[0x9c];
    unsigned int texcoordCount[8]; /* 0x1fc */
    unsigned int colorCount[2];    /* 0x21c */
};

void *memset(void *dest, int value, unsigned int size);
extern void fn_82975B00(Compiler_82993770 *self, int location, int error, const char *format, ...);

int fn_82993770(Compiler_82993770 *self)
{
    int depthReported;
    int failed;
    int seenGap;
    int contiguous;
    int location[4];
    int written[4][4];
    unsigned int i;
    unsigned int j;

    if (self->field15c != 0) {
        return 0;
    }

    failed = 0;
    depthReported = 0;
    memset(written, 0, sizeof(written));
    memset(self->colorCount, 0, sizeof(self->colorCount));
    memset(location, 0, sizeof(location));
    memset(self->texcoordCount, 0, sizeof(self->texcoordCount));

    for (i = 0; i < self->instrCount; i++) {
        Instr_82993770 *instr = self->instrs[i];
        Decl_82993770 *decl = self->decls[instr->decl];

        if (decl->flags & 0x20) {
            unsigned int usage = self->vt->getUsage(self, instr->semantic);
            unsigned int usageIndex = self->vt->getUsageIndex(self, instr->semantic);

            switch (usage) {
            case 0xb:
                if (usageIndex < 4) {
                    written[usageIndex][instr->component] = 1;
                    location[usageIndex] = instr->location;
                }
                break;
            case 0xd:
                if (usageIndex == 0 && instr->component != 0 && !depthReported) {
                    fn_82975B00(self, instr->location, 0x11b0, "DEPTH must be a scalar");
                    depthReported = 1;
                    failed = 1;
                }
                break;
            }
        } else if ((decl->flags & 0x10) && !(decl->flags & 0x200)) {
            unsigned int usage = self->vt->getUsage(self, instr->semantic);
            unsigned int usageIndex = self->vt->getUsageIndex(self, instr->semantic);

            switch (usage) {
            case 6:
                if (usageIndex < 8 && self->texcoordCount[usageIndex] < instr->component + 1) {
                    self->texcoordCount[usageIndex] = instr->component + 1;
                }
                break;
            case 0xb:
                if (usageIndex < 2 && self->colorCount[usageIndex] < instr->component + 1) {
                    self->colorCount[usageIndex] = instr->component + 1;
                }
                break;
            }
        }
    }

    seenGap = 0;
    contiguous = 1;
    for (i = 0; i < 4; i++) {
        unsigned int count = 0;
        for (j = 0; j < 4; j++) {
            count += written[i][j] != 0;
        }
        if (count == 0 && i == 0) {
            fn_82975B00(self, location[0], 0x11b2,
                        "pixel shader must minimally write all four components of COLOR0");
            failed = 1;
        }
        if (count != 0) {
            if (count != 4) {
                fn_82975B00(self, location[i], 0x11b1, "COLOR%d must be a four-component vector", i);
                failed = 1;
            }
            if (seenGap) {
                contiguous = 0;
            }
        } else {
            seenGap = 1;
        }
    }

    if (!contiguous) {
        fn_82975B00(self, 0, 0x11ba, "COLOR outputs must be contiguous from COLOR0 to COLORn");
        failed = 1;
    }

    return failed ? 0x80004005 : 0;
}
