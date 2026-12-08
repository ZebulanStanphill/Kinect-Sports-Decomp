typedef struct Instr_82AF71C8 Instr_82AF71C8;

typedef struct Use_82AF71C8 {
    unsigned int pad0;
    struct Use_82AF71C8 *next; /* 0x4 */
    unsigned int pad8;
    Instr_82AF71C8 *user; /* 0xc */
} Use_82AF71C8;

typedef struct Operand_82AF71C8 {
    unsigned int flags; /* 0x0 */
    unsigned int pad4;
    unsigned int pad8;
    Instr_82AF71C8 *instr; /* 0xc */
} Operand_82AF71C8;

struct Instr_82AF71C8 {
    Use_82AF71C8 *uses; /* 0x0 */
    unsigned int pad4;

    union {
        struct {
            unsigned int pad08_hi : 8; /* 0x8 */
            unsigned int predicated : 1;
            unsigned int pad08_22 : 1;
            unsigned int sourceCount : 3;
            unsigned int pad08_17 : 2;
            unsigned int width : 3;
            unsigned int opcode : 7;
            unsigned int pad08_1 : 6;
            unsigned int saturate : 1;
        };

        unsigned int word;
    };

    char pad0c[0x20];
    Operand_82AF71C8 *sources[3]; /* 0x2c */
};

typedef struct Ref_82AF71C8 {
    Operand_82AF71C8 *operand; /* 0x0 */
    Operand_82AF71C8 *source;  /* 0x4 */
} Ref_82AF71C8;

typedef struct Block_82AF71C8 {
    char pad0[0x94];
    void *compiler; /* 0x94 */
} Block_82AF71C8;

extern int fn_82AF62F8(Instr_82AF71C8 *a, Instr_82AF71C8 *b);
extern unsigned char fn_82AF6A18(void *compiler, Instr_82AF71C8 *a, Instr_82AF71C8 *b);
extern unsigned char fn_82B857D8(Instr_82AF71C8 *a, Instr_82AF71C8 *b);
extern unsigned char fn_82B8D2B8(void *compiler, Instr_82AF71C8 *a, Instr_82AF71C8 *b, int c, int d);

static __forceinline int NotNull(Use_82AF71C8 *use)
{
    if (use) {
        return 1;
    }
    return 0;
}

static unsigned char IsUsedBy(Instr_82AF71C8 *instr, Instr_82AF71C8 *user)
{
    Use_82AF71C8 *use;
    for (use = instr->uses; NotNull(use); use = use->next) {
        if (use->user == user) {
            return 1;
        }
    }
    return 0;
}

static unsigned char IsConstant(unsigned int opcode)
{
    return opcode == 0x7d || opcode == 0x7c;
}

int fn_82AF71C8(Ref_82AF71C8 *a, Ref_82AF71C8 *b)
{
    Operand_82AF71C8 *sa = a->source;
    Operand_82AF71C8 *sb = b->source;
    Instr_82AF71C8 *ia;
    Instr_82AF71C8 *ib;
    void *compiler;
    int result;
    unsigned int i;
    unsigned int count;
    unsigned int start;

    if (sa != 0 && sb != 0) {
        ia = sa->instr;
        ib = sb->instr;
        result = (sa->flags & 0x1e) - (sb->flags & 0x1e);
        if (result != 0) {
            return result;
        }
        if (ia == ib) {
            goto zero;
        }
        result = ia->opcode - ib->opcode;
        if (result == 0) {
            result = ia->saturate - ib->saturate;
            if (result == 0) {
                result = ia->predicated - ib->predicated;
            }
        }
        compiler = (*(Block_82AF71C8 **)((unsigned int)ia & ~0xfffu))->compiler;
        if (result != 0) {
            goto done;
        }
        if ((unsigned char)ia->predicated && !fn_82AF6A18(compiler, ia, ib)) {
            result = fn_82AF62F8(ia, ib);
            if (result != 0) {
                goto done;
            }
        }
        start = 0;
        count = ia->sourceCount;
        if (ia->opcode == 0x64) {
            start = 1;
            count = 1;
        }
        for (i = start; i < count; i++) {
            Operand_82AF71C8 *oa = ia->sources[i];
            Operand_82AF71C8 *ob = ib->sources[i];
            Instr_82AF71C8 *xa = oa->instr;
            Instr_82AF71C8 *xb = ob->instr;
            unsigned int opa;
            unsigned int opb;
            if (xa == xb) {
                continue;
            }
            opb = xb->opcode;
            opa = xa->opcode;
            result = opa - opb;
            if (result != 0) {
                if (IsConstant(opa) != IsConstant(opb) || (opa == 0x7d) != (opb == 0x7d)) {
                    break;
                }
            }
            if (opa == 0x7d) {
                continue;
            }
            result = (oa->flags & 0x1e) - (ob->flags & 0x1e);
            if (result != 0) {
                goto done;
            }
            if (opa == 0x7c) {
                result = fn_82AF62F8(xa, xb);
                if (result != 0) {
                    goto done;
                }
            } else {
                result = xa->predicated - xb->predicated;
                if (result != 0) {
                    goto done;
                }
                if ((unsigned char)(xa->word >> 23) & 1 && !fn_82AF6A18(compiler, xa, xb)) {
                    result = fn_82AF62F8(xa, xb);
                    break;
                }
            }
            if (xa->width + xb->width > 4) {
                result = fn_82AF62F8(xa, xb);
                break;
            }
        }
        if (result != 0) {
            goto done;
        }
        if (!fn_82B857D8(ia, ib)) {
            result = fn_82AF62F8(ia, ib);
            if (result != 0) {
                goto done;
            }
        }
        if (!IsUsedBy(ib, ia) && fn_82B8D2B8(compiler, ia, ib, 1, 1)) {
            goto done;
        }
        result = fn_82AF62F8(ia, ib);
    done:
        return result;
    } else if (sa == 0 && sb == 0) {
        goto zero;
    }
    return fn_82AF62F8(a->operand->instr, b->operand->instr);
zero:
    return 0;
}
