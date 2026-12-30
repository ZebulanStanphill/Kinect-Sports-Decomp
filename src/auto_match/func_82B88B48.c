typedef struct PoolHeader_82B88B48 {
    unsigned char pad0[0x94];
    int errorCtx; /* 0x94 */
} PoolHeader_82B88B48;

typedef struct BlockInfo_82B88B48 {
    unsigned char pad0[0x4c];
    unsigned int pad4C_0 : 1;
    unsigned int predVal : 8;
    unsigned int hasPred : 1;
    unsigned int pad4C_10 : 22;
} BlockInfo_82B88B48;

typedef struct Inst_82B88B48 Inst_82B88B48;

typedef struct Ref_82B88B48 {
    union {
        unsigned int raw;

        struct {
            unsigned int pad0 : 4;
            unsigned int kind : 3;
            unsigned int reg : 8;
            unsigned int mask : 4;
            unsigned int pad19 : 13;
        } f;

        struct {
            unsigned int pad0 : 7;
            unsigned int regMask : 12;
            unsigned int pad19 : 13;
        } rm;
    } flags;                      /* 0x00 */
    struct Ref_82B88B48 *nextUse; /* 0x04 */
    struct Ref_82B88B48 *nextDef; /* 0x08 */
    Inst_82B88B48 *inst;          /* 0x0c */
    struct Ref_82B88B48 **list;   /* 0x10 */
} Ref_82B88B48;

struct Inst_82B88B48 {
    Ref_82B88B48 *uses; /* 0x00 */
    Ref_82B88B48 *defs; /* 0x04 */

    union {
        unsigned int raw;

        struct {
            unsigned int pad0 : 10;
            unsigned int numSrcs : 3;
            unsigned int predVal : 1;
            unsigned int hasPred : 1;
            unsigned int pad15 : 3;
            unsigned int opcode : 7;
            unsigned int pad25 : 1;
            unsigned int isExport : 1;
            unsigned int writeMask : 4;
            unsigned int saturate : 1;
        } f;
    } info; /* 0x08 */

    unsigned char padC[0x10];
    BlockInfo_82B88B48 *block; /* 0x1c */
    int pad20;
    unsigned int prevLink; /* 0x24 */
    int pad28;
    Ref_82B88B48 *srcRef; /* 0x2c */
};

typedef struct AluOut_82B88B48 {
    union {
        unsigned int raw;

        struct {
            unsigned int scalarOp : 6;
            unsigned int scalarSat : 1;
            unsigned int vecSat : 1;
            unsigned int scalarWriteMask : 4;
            unsigned int vecWriteMask : 4;
            unsigned int pad16 : 10;
            unsigned int destReg : 6;
        } f;
    } w0; /* 0x00 */

    unsigned int w1; /* 0x04 */
    unsigned int w2; /* 0x08 */
} AluOut_82B88B48;

extern __declspec(noreturn) void fn_82AA66A8(int ctx, int code, ...);
extern unsigned char fn_82ABDAA0(Inst_82B88B48 *inst);
extern unsigned char fn_82ABE190(Ref_82B88B48 *ref);
extern unsigned char fn_82ACB0F8(Inst_82B88B48 *a, Inst_82B88B48 *b);
extern unsigned int fn_82B81588(unsigned int swizzle);
extern unsigned int fn_82B815D0(Inst_82B88B48 *inst, int idx, AluOut_82B88B48 *out, unsigned int count,
                                unsigned int *infoOut);

static __forceinline int NotNull_82B88B48(Ref_82B88B48 *p)
{
    if (p != 0) {
        return 1;
    }
    return 0;
}

static __forceinline Inst_82B88B48 *PrevInst_82B88B48(Inst_82B88B48 *inst)
{
    unsigned int link = ((Inst_82B88B48 *)((unsigned int)inst & ~1U))->prevLink;
    if ((link & 1) != 0) {
        return 0;
    }
    return (Inst_82B88B48 *)((link & ~1U) - 0x28);
}

static __forceinline PoolHeader_82B88B48 *PageHeader_82B88B48(Inst_82B88B48 *inst)
{
    return *(PoolHeader_82B88B48 **)((unsigned int)inst & 0xfffff000);
}

static __forceinline unsigned char ReplicateSwizzle_82B88B48(unsigned char c)
{
    unsigned int x = c & 3;
    return (unsigned char)(((((x - 2) & 3) << 2 | ((x - 1) & 3)) << 2) | (((x + 1) & 3) << 6) | x);
}

void fn_82B88B48(Inst_82B88B48 *inst, AluOut_82B88B48 *out, unsigned char isScalar)
{
    unsigned int opcode;
    Ref_82B88B48 *ref;

    if ((unsigned char)inst->info.f.hasPred != 0) {
        out->w1 |= 0x10000000;
        out->w1 = (out->w1 & 0xf7ffffff) | ((inst->info.raw & 0x40000) << 9);
    } else if (!fn_82ABDAA0(inst) && (unsigned char)inst->block->hasPred != 0) {
        unsigned char pval;
        out->w1 |= 0x10000000;
        pval = (unsigned char)inst->block->predVal;
        out->w1 = (out->w1 & 0xf7ffffff) | ((pval & 1) << 27);
    }

    if ((out->w1 & 0x10000000) != 0 && (unsigned char)inst->info.f.isExport != 0) {
        for (ref = inst->defs; NotNull_82B88B48(ref) && (ref->flags.raw & 0x0e000000) == 0;
             ref = ref->nextDef) {
        }
        if ((ref->flags.raw & 0x01fe0000) == 0x00400000) {
            out->w1 &= 0xe7ffffff;
        }
    }

    opcode = inst->info.f.opcode;
    if ((unsigned char)(opcode >= 1 && opcode <= 0x1f)) {
        unsigned int count;

        {
            unsigned int op = inst->info.raw >> 7;
            unsigned int w0 = (out->w0.raw & 0x03ffffff) | 0xc8000000;
            out->w0.raw = w0;
            out->w2 = (out->w2 & 0xe0ffffff) | (((op - 1) & 0x1f) << 24);
        }
        if (inst->info.f.saturate != 0) {
            out->w0.raw |= 0x01000000;
        }
        out->w0.raw = (out->w0.raw & 0xfff0ffff) | ((inst->info.raw & 0x1e) << 15);

        for (ref = inst->defs; NotNull_82B88B48(ref); ref = ref->nextDef) {
            if (ref->list != 0 && (ref->flags.raw & 0x0e000000) != 0) {
                if ((unsigned char)inst->info.f.isExport != 0) {
                    out->w0.raw |= 0x8000;
                }
                if ((ref->flags.raw & 0x10) != 0) {
                    out->w0.raw |= 0x40;
                }
                out->w0.raw = (out->w0.raw & 0xffffffc0) | ((ref->flags.raw >> 17) & 0x3f);
                break;
            }
        }

        {
            unsigned int *pW2 = &out->w2;
            *pW2 |= 0xe0000000;
        }
        count = 0;
        if ((inst->info.raw & 0x00380000) >= 0x00080000) {
            unsigned int srcInfo = 0;
            count = fn_82B815D0(inst, 0, out, 0, &srcInfo);
            out->w1 = (out->w1 & 0xfbffffff) | ((srcInfo & 1) << 26);
            ((unsigned char *)out)[5] = (unsigned char)(srcInfo >> 1);
            out->w2 = (out->w2 & 0x7fffffff) | ((srcInfo & 0x400) << 21);
            ((unsigned char *)out)[9] = (unsigned char)(srcInfo >> 11);
            out->w1 = (out->w1 & 0x7fffffff) | ((srcInfo & 0x200) << 22);
        }
        if ((inst->info.raw & 0x00380000) >= 0x00100000) {
            unsigned int n;
            unsigned int srcInfo = 0;
            n = fn_82B815D0(inst, 1, out, count, &srcInfo);
            out->w1 = (out->w1 & 0xfdffffff) | ((srcInfo & 1) << 25);
            out->w2 = (out->w2 & 0xbfffffff) | ((srcInfo & 0x400) << 20);
            ((unsigned char *)out)[6] = (unsigned char)(srcInfo >> 1);
            ((unsigned char *)out)[10] = (unsigned char)(srcInfo >> 11);
            if (n != 0) {
                if (count != 0) {
                    out->w1 = (out->w1 & 0xbfffffff) | ((srcInfo & 0x200) << 21);
                } else {
                    out->w1 = (out->w1 & 0x7fffffff) | ((srcInfo & 0x200) << 22);
                }
            }
            count = n + count;
        }
        if ((inst->info.raw & 0x00380000) >= 0x00180000) {
            unsigned int n;
            unsigned int srcInfo = 0;
            n = fn_82B815D0(inst, 2, out, count, &srcInfo);
            out->w1 = (out->w1 & 0xfeffffff) | ((srcInfo & 1) << 24);
            out->w2 = (out->w2 & 0xdfffffff) | ((srcInfo & 0x400) << 19);
            ((unsigned char *)out)[7] = (unsigned char)(srcInfo >> 1);
            ((unsigned char *)out)[11] = (unsigned char)(srcInfo >> 11);
            if (n != 0) {
                if (count != 0) {
                    out->w1 = (out->w1 & 0xbfffffff) | ((srcInfo & 0x200) << 21);
                } else {
                    out->w1 = (out->w1 & 0x7fffffff) | ((srcInfo & 0x200) << 22);
                }
            }
        }
        if ((out->w1 & 0x20000000) != 0 && (out->w1 & 0x80000000) == 0 && (out->w1 & 0x40000000) == 0) {
            fn_82AA66A8(PageHeader_82B88B48(inst)->errorCtx, 0x12c0);
        }
        opcode = inst->info.f.opcode;
        if (opcode >= 0x15 && opcode <= 0x18) {
            unsigned char s0 = ((unsigned char *)out)[5];
            unsigned char s1 = ((unsigned char *)out)[6];
            ((unsigned char *)out)[5] = ReplicateSwizzle_82B88B48(s0);
            ((unsigned char *)out)[6] = ReplicateSwizzle_82B88B48(s1);
        }
    } else {
        if (!isScalar) {
            ((unsigned char *)out)[8] = 0xe2;
        } else {
            unsigned int prevSrcs = PrevInst_82B88B48(inst)->info.f.numSrcs;
            if (prevSrcs == 0) {
                out->w2 |= 0x80000000;
            }
            if (prevSrcs == 1) {
                out->w2 |= 0x40000000;
            }
        }

        out->w0.raw = (out->w0.raw & 0x03ffffff) | (((inst->info.raw >> 7) - 0x20) << 26);
        if (inst->info.f.saturate != 0) {
            out->w0.raw |= 0x02000000;
        }
        out->w0.raw = (out->w0.raw & 0xff0fffff) | ((out->w0.raw | (inst->info.raw << 19)) & 0x00f00000);

        for (ref = inst->defs; NotNull_82B88B48(ref); ref = ref->nextDef) {
            if (ref->list != 0 && (ref->flags.raw & 0x0e000000) != 0) {
                if ((unsigned char)inst->info.f.isExport != 0) {
                    out->w0.raw |= 0x8000;
                    out->w0.raw = (out->w0.raw & 0xffffffc0) | ((ref->flags.raw >> 17) & 0x3f);
                } else {
                    if ((ref->flags.raw & 0x10) != 0) {
                        out->w0.raw |= 0x4000;
                    }
                    out->w0.raw = (out->w0.raw & 0xffffc0ff) | ((ref->flags.raw >> 9) & 0x3f00);
                }
                break;
            }
        }

        if (ref == 0 && fn_82ABDAA0(inst)) {
            if ((inst->info.raw & 0x00380000) != 0) {
                ref = inst->srcRef;
            } else {
                for (ref = inst->uses; NotNull_82B88B48(ref); ref = ref->nextUse) {
                    if ((ref->flags.raw & 0x0e000000) != 0) {
                        break;
                    }
                }
                if (ref == 0) {
                    fn_82AA66A8(PageHeader_82B88B48(inst)->errorCtx, 0x12c0);
                }
            }
            if (fn_82ABE190(ref)) {
                unsigned int bits = ref->flags.rm.regMask;
                out->w0.raw = (out->w0.raw & 0xff0fc0ff) | ((((bits & 0xf) << 16) | (bits & 0x3f0)) << 4);
            }
        }

        if ((inst->info.raw & 0x00380000) != 0) {
            unsigned int count = 0;
            unsigned int n;
            unsigned int firstInfo;
            unsigned int swz;

            if (isScalar) {
                if ((out->w2 & 0x80000000) == 0) {
                    count = 1;
                }
                if ((out->w2 & 0x40000000) == 0) {
                    count++;
                }
            }
            {
                unsigned int tmp = 0;
                n = fn_82B815D0(inst, 0, out, count, &tmp);
                firstInfo = tmp;
            }
            count = n + count;
            if (n != 0) {
                if (count == 2) {
                    out->w1 = (out->w1 & 0xbfffffff) | ((firstInfo & 0x200) << 21);
                } else {
                    out->w1 = (out->w1 & 0x7fffffff) | ((firstInfo & 0x200) << 22);
                }
            }
            ((unsigned char *)out)[11] = (unsigned char)(firstInfo >> 11);
            out->w1 = (out->w1 & 0xfeffffff) | ((firstInfo & 1) << 24);
            if ((inst->info.raw & 0x00380000) >= 0x00100000) {
                unsigned int reg2;
                unsigned int srcInfo = 0;
                unsigned char swz2;
                fn_82B815D0(inst, 1, out, count, &srcInfo);
                reg2 = (srcInfo >> 11) & 0xff;
                if ((reg2 & 1) != 0) {
                    out->w0.f.scalarOp++;
                }
                {
                    unsigned char c = (unsigned char)((firstInfo >> 1) & 3);
                    unsigned char d = (unsigned char)((srcInfo >> 1) & 3);
                    swz2 = (unsigned char)((((reg2 >> 4) & 3) << 2) | ((reg2 >> 2) & 3));
                    out->w2 = (out->w2 & 0xdfffffff) | ((reg2 << 28) & 0x20000000);
                    ((unsigned char *)out)[7] =
                        (unsigned char)(((unsigned int)swz2 << 2) | (((c + 1) & 3) << 6) | d);
                }
            } else {
                unsigned int s0;
                out->w2 = (out->w2 & 0xdfffffff) | ((firstInfo & 0x400) << 19);
                s0 = fn_82B81588((firstInfo >> 1) & 0xff);
                if (isScalar && (PrevInst_82B88B48(inst)->info.raw & 0x00380000) > 0x00100000) {
                    unsigned int s1 = fn_82B81588(out->w1 & 0xff);
                    unsigned char a = (unsigned char)(s0 & 3);
                    swz = (((((s0 >> 2) - 2) & 3) << 2 | (((s1 >> 2) - 1) & 3)) << 2) | (((a + 1) & 3) << 6) |
                          (s1 & 3);
                } else {
                    unsigned int a = s0 & 3;
                    unsigned int b = (s0 >> 2) & 3;
                    swz = ((((a - 2) & 3) << 2 | ((b - 1) & 3)) << 2) | (((a + 1) & 3) << 6) | b;
                }
                ((unsigned char *)out)[7] = (unsigned char)swz;
            }
        }
    }
    if (!isScalar && (unsigned char)inst->info.f.isExport != 0) {
        unsigned char foundSpecial;
        unsigned char has7a;
        Ref_82B88B48 *cur;

        for (ref = inst->defs;
             NotNull_82B88B48(ref) && (ref->list == 0 || (ref->flags.raw & 0x0e000000) == 0);
             ref = ref->nextDef) {
        }
        foundSpecial = 0;
        has7a = 0;
        for (cur = *ref->list; NotNull_82B88B48(cur); cur = cur->nextUse) {
            if ((cur->flags.raw & 0x0e000000) != 0) {
                Inst_82B88B48 *other = cur->inst;
                if ((unsigned char)other->info.f.isExport != 0 &&
                    (((cur->flags.raw >> 17) ^ (out->w0.raw & 0x3f)) & 0xff) == 0) {
                    unsigned int op = other->info.f.opcode;
                    if (op == 0x79 || op == 0x7a) {
                        foundSpecial = 1;
                        has7a = (unsigned char)(has7a | (op == 0x7a));
                    } else if (other != inst && fn_82ACB0F8(other, inst)) {
                        return;
                    }
                }
            }
        }
        if (foundSpecial) {
            out->w0.raw |= 0x4000;
            if (has7a) {
                for (cur = *ref->list; NotNull_82B88B48(cur); cur = cur->nextUse) {
                    if ((cur->flags.raw & 0x0e000000) != 0 && (cur->inst->info.raw & 0x3f80) == 0x3d00) {
                        unsigned int bits = cur->flags.rm.regMask;
                        AluOut_82B88B48 tmp;
                        tmp.w0.raw = out->w0.raw;
                        if ((bits >> 4) == tmp.w0.f.destReg) {
                            unsigned int m = bits & 0xf;
                            tmp.w0.f.scalarWriteMask |= m;
                            tmp.w0.f.vecWriteMask |= m;
                            out->w0.raw = tmp.w0.raw;
                        }
                    }
                }
            }
        }
    }
}
