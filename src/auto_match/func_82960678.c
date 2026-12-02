typedef struct Compiler_82960678 Compiler_82960678;

typedef struct CompilerVtbl_82960678 {
    char pad0[0x70];
    unsigned int (*getType)(Compiler_82960678 *self, unsigned int token);   /* 0x70 */
    unsigned int (*getNumber)(Compiler_82960678 *self, unsigned int token); /* 0x74 */
} CompilerVtbl_82960678;

typedef struct Decl_82960678 {
    int unknown0;
    unsigned int flags; /* 0x4 */
} Decl_82960678;

typedef struct Instr_82960678 {
    int unknown0;
    int decl; /* 0x04 */
    char pad8[0x8];
    unsigned int component; /* 0x10 */
    char pad14[0x4c];
    int location; /* 0x60 */
    char pad64[0x8];
    unsigned int token; /* 0x6c */
} Instr_82960678;

struct Compiler_82960678 {
    CompilerVtbl_82960678 *vt; /* 0x000 */
    int unknown4;
    unsigned int instrCount; /* 0x008 */
    int unknownC;
    Decl_82960678 **decls;   /* 0x010 */
    Instr_82960678 **instrs; /* 0x014 */
    char pad18[0x58];
    unsigned int flags; /* 0x070 */
    char pad74[0xe8];
    int skip; /* 0x15c */
};

void *memset(void *dest, int value, unsigned int size);
extern void fn_82975B00(Compiler_82960678 *self, int location, int error, const char *format, ...);

int fn_82960678(Compiler_82960678 *o)
{
    Compiler_82960678 *self = o;
    int failed;

    if (self->skip != 0) {
        return 0;
    }

    failed = 0;
    if (self->flags & 0x1000000) {
        int psizeReported = 0;
        int written[4];
        int location = 0;
        unsigned int i;
        unsigned int count;

        memset(written, 0, sizeof(written));
        for (i = 0; i < self->instrCount; i++) {
            Instr_82960678 *instr = self->instrs[i];
            if (self->decls[instr->decl]->flags & 0x20) {
                unsigned int type = self->vt->getType(self, instr->token);
                unsigned int number = self->vt->getNumber(self, instr->token);
                switch (type) {
                case 1:
                    if (number == 0) {
                        location = instr->location;
                        written[instr->component] = 1;
                    }
                    break;
                case 5:
                    if (number == 0 && instr->component > 0 && !psizeReported) {
                        fn_82975B00(self, instr->location, 0x11bc, "PSIZE must be a scalar");
                        psizeReported = 1;
                        failed = 1;
                    }
                    break;
                }
            }
        }
        count = 0;
        for (i = 0; i < 4; i++) {
            if (written[i] != 0) {
                count++;
            }
        }
        if (count != 4) {
            fn_82975B00(self, location, 0x11bd,
                        "vertex shader must minimally write all four components of POSITION");
            failed = 1;
        }
    } else {
        int depthReported = 0;
        int written[4][4];
        int locations[4];
        unsigned int i;
        int gap;
        int contiguous;

        memset(written, 0, sizeof(written));
        memset(locations, 0, sizeof(locations));
        for (i = 0; i < self->instrCount; i++) {
            Instr_82960678 *instr = self->instrs[i];
            if (self->decls[instr->decl]->flags & 0x20) {
                unsigned int type = self->vt->getType(self, instr->token);
                unsigned int number = self->vt->getNumber(self, instr->token);
                switch (type) {
                case 0xb:
                    if (number < 4) {
                        written[number][instr->component] = 1;
                        locations[number] = instr->location;
                    }
                    break;
                case 0xd:
                    if (number == 0 && instr->component != 0 && !depthReported) {
                        fn_82975B00(self, instr->location, 0x11b0, "DEPTH must be a scalar");
                        depthReported = 1;
                        failed = 1;
                    }
                    break;
                }
            }
        }

        gap = 0;
        contiguous = 1;
        for (i = 0; i < 4; i++) {
            unsigned int count = 0;
            unsigned int j;
            for (j = 0; j < 4; j++) {
                count += written[i][j] != 0;
            }
            if (count == 0 && i == 0) {
                fn_82975B00(self, locations[0], 0x11b2,
                            "pixel shader must minimally write all four components of COLOR0");
                failed = 1;
            }
            if (count != 0) {
                if (count != 4) {
                    fn_82975B00(self, locations[i], 0x11b1, "COLOR%d must be a four-component vector", i);
                    failed = 1;
                }
                if (gap) {
                    contiguous = 0;
                }
            } else {
                gap = 1;
            }
        }
        if (!contiguous) {
            fn_82975B00(self, 0, 0x11ba, "COLOR outputs must be contiguous from COLOR0 to COLORn");
            failed = 1;
        }
    }

    return failed ? 0x80004005 : 0;
}
