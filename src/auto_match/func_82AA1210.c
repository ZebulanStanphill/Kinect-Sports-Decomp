typedef struct Instr_82AA1210 {
    unsigned int words[3];
} Instr_82AA1210;

typedef struct CfInstr_82AA1210 {
    unsigned int words[2];
} CfInstr_82AA1210;

typedef struct Patcher_82AA1210 {
    unsigned int base;          /* 0x00 */
    unsigned int constant;      /* 0x04 */
    unsigned int *remaps;       /* 0x08 */
    unsigned char swizzleIndex; /* 0x0c */
    char pad0d[7];
    void *assembler;        /* 0x14 */
    unsigned char *formats; /* 0x18 */
} Patcher_82AA1210;

extern const unsigned char lbl_820D314C[8];

extern int fn_82635E18(void *assembler, Instr_82AA1210 *instr);
extern int fn_82635E70(void *assembler, Instr_82AA1210 *instr, int flag);
extern int fn_82635ED0(void *assembler, Instr_82AA1210 *instr, unsigned int format, int flag);
extern int fn_82635EE8(void *assembler, Instr_82AA1210 *instr);
extern int fn_82635F00(void *assembler, CfInstr_82AA1210 *instr);

void fn_82AA1210(Instr_82AA1210 *instr, unsigned char isFetch, unsigned char isTexture, int unused,
                 unsigned int constant, Patcher_82AA1210 *patcher)
{
    void *assembler = patcher->assembler;
    CfInstr_82AA1210 cfCopy;
    Instr_82AA1210 copy;

    if (isFetch) {
        unsigned int word0;

        patcher->constant = constant;
        if (isTexture) {
            word0 = instr->words[0];
            if ((word0 & 0x1f) != 0) {
                if ((word0 & 0x1f) == 1) {
                    instr->words[2] =
                        (instr->words[2] & 0xffff3fff) | ((patcher->formats[word0 >> 20 & 0x1f] & 3) << 14);
                }
                fn_82635E18(assembler, instr);
            } else {
                unsigned int *remap = patcher->remaps;

                while (*remap != 0) {
                    if ((*remap & 0xfff) == constant) {
                        break;
                    }
                    remap++;
                }
                if (*remap != 0) {
                    copy = *instr;
                    copy.words[1] = (copy.words[1] & 0xfffff000) | 0x688;
                    fn_82635ED0(assembler, &copy, ((*remap >> 8 & 0xf00) | (*remap & 0xf000)) >> 8, 0);
                    return;
                }
                fn_82635E70(assembler, instr, 0);
            }
        } else {
            word0 = instr->words[0];
            if ((word0 & 0x8000) != 0 && (word0 & 0x3f) == 0x3f) {
                unsigned int swizzle = lbl_820D314C[patcher->swizzleIndex & 7];

                instr->words[0] = ((swizzle << 20 & 0xf00000) | 0xff0fffff) &
                                  ((swizzle << 16 & 0xf0000) | 0xfff0ffff) & word0;
            }
            fn_82635EE8(assembler, instr);
        }
    } else {
        cfCopy = *(CfInstr_82AA1210 *)instr;
        if (((1u << (cfCopy.words[1] >> 12 & 0xf)) & 0x607e) != 0) {
            cfCopy.words[0] = (cfCopy.words[0] & 0xfffff000) | ((cfCopy.words[0] - patcher->base) & 0xfff);
        }
        fn_82635F00(assembler, &cfCopy);
    }
}
