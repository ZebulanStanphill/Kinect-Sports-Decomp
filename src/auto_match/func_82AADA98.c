typedef unsigned int Word_82AADA98;

typedef struct LabelEntry_82AADA98 {
    int active;
    unsigned int reg;
} LabelEntry_82AADA98;

typedef struct Info_82AADA98 {
    Word_82AADA98 pad0[2];
    int flag8;            /* 0x8 */
    Word_82AADA98 map[3]; /* 0xc */
    Word_82AADA98 depth;  /* 0x18 */
} Info_82AADA98;

extern void fn_82A29A38(void);
extern void fn_82AAC9C0(Word_82AADA98 tok, Word_82AADA98 op, Word_82AADA98 **out);
extern LabelEntry_82AADA98 *fn_82AACBB8(Word_82AADA98 *map, Word_82AADA98 depth);
extern LabelEntry_82AADA98 *fn_82AACD58(Word_82AADA98 *map, Word_82AADA98 depth);
extern void fn_82AAD090(Word_82AADA98 tok, Word_82AADA98 rel, Word_82AADA98 flags, Info_82AADA98 *info,
                        Word_82AADA98 **out);

static __forceinline Word_82AADA98 RegType(Word_82AADA98 tok)
{
    return ((tok & 0x70000000U) >> 20) | (tok & 0x1800U);
}

void fn_82AADA98(Word_82AADA98 **src, Word_82AADA98 version, Word_82AADA98 opCode, Info_82AADA98 *info,
                 Word_82AADA98 **dst)
{
    Word_82AADA98 *in;
    Word_82AADA98 *out;
    Word_82AADA98 *tmpOut;
    Word_82AADA98 op;
    Word_82AADA98 *pDepth2;

    if (version < 0xffff0200U) {
        fn_82A29A38();
    }

    pDepth2 = &info->depth;
    in = *src;
    op = *(unsigned short *)((char *)in + 2);
    in++;
    out = *dst;

    tmpOut = out;

    if (op == 0x1c) {
        if (info->flag8 == 0) {
            opCode = 0x2b;
            info->flag8 = 1;
        } else {
            opCode = 0x53;
        }
    }

    switch (op) {
    case 0x19: {
        Word_82AADA98 tok;
        Word_82AADA98 reg;
        *out++ = opCode & 0xffff;
        tok = *in++;
        reg = tok & 0x7ff;
        if (RegType(tok) != 0x1200) {
            fn_82A29A38();
        }
        if (reg >= 0x800) {
            fn_82A29A38();
        }
        if (reg >= 0x10 && version < 0xffff0300U) {
            fn_82A29A38();
        }
        *out++ = reg & 0xffff;
        break;
    }
    case 0x1a: {
        Word_82AADA98 tok0 = *in++;
        Word_82AADA98 tok1 = *in++;
        Word_82AADA98 regType1 = RegType(tok1) >> 8;
        Word_82AADA98 reg0;
        if (regType1 != 0xe && regType1 != 0x13) {
            fn_82A29A38();
        }
        if ((tok1 & 0x2000) == 0x2000) {
            fn_82A29A38();
        }
        reg0 = tok0 & 0x7ff;
        if (RegType(tok0) != 0x1200) {
            fn_82A29A38();
        }
        if (reg0 >= 0x800) {
            fn_82A29A38();
        }
        if (reg0 >= 0x10 && version < 0xffff0300U) {
            fn_82A29A38();
        }
        if (regType1 == 0x13) {
            fn_82AAC9C0(tok1, 0x34, &tmpOut);
            *tmpOut++ = 8;
            *tmpOut++ = reg0 & 0xffff;
            *tmpOut++ = 0x29;
            out = tmpOut;
        } else {
            Word_82AADA98 reg1 = tok1 & 0x7ff;
            if ((tok1 & 0xf000000) == 0xd000000) {
                *out++ = 0x35;
                *out++ = reg1 & 0xffff;
                *out++ = 0x27;
                *out++ = 8;
                *out++ = reg0 & 0xffff;
                *out++ = 0x29;
            } else {
                *out++ = 9;
                *out++ = reg1 & 0xffff;
                *out++ = reg0 & 0xffff;
            }
        }
        break;
    }
    case 0x2a: {
        LabelEntry_82AADA98 *e;
        if ((*pDepth2) == 0) {
            fn_82A29A38();
        }
        e = fn_82AACBB8(info->map, (*pDepth2));
        if (e != 0 && e->active != 0) {
            *out++ = 0x29;
            *out++ = 0x35;
            *out++ = *(unsigned short *)((char *)e + 6);
            break;
        }
        *out++ = opCode & 0xffff;
        break;
    }
    case 0x2b: {
        LabelEntry_82AADA98 *e;
        if ((*pDepth2) == 0) {
            fn_82A29A38();
        }
        e = fn_82AACBB8(info->map, (*pDepth2));
        if (e != 0 && e->active != 0) {
            e->active = 0;
            e->reg = 0;
        }
        (*pDepth2)--;
    }
    case 0x1c:
    case 0x1d:
    case 0x27:
    case 0x2c:
        *out++ = opCode & 0xffff;
        break;
    case 0x1b: {
        Word_82AADA98 tok = *in++;
        if (RegType(tok) != 0xf00) {
            fn_82A29A38();
        }
        if ((tok & 0x7ff) != 0) {
            fn_82A29A38();
        }
    }
    case 0x26: {
        Word_82AADA98 tok = *in++;
        if (RegType(tok) != 0x700) {
            fn_82A29A38();
        }
        if ((tok & 0x7ff) >= 0x10) {
            fn_82A29A38();
        }
        *out++ = opCode & 0xffff;
        tmpOut = out;
        fn_82AAD090(tok, 0, 0, info, &tmpOut);
        out = tmpOut;
        break;
    }
    case 0x1e: {
        Word_82AADA98 tok = *in++;
        Word_82AADA98 reg = tok & 0x7ff;
        if (RegType(tok) != 0x1200) {
            fn_82A29A38();
        }
        if (reg >= 0x800) {
            fn_82A29A38();
        }
        if (reg >= 0x10 && version < 0xffff0300U) {
            fn_82A29A38();
        }
        *out++ = opCode & 0xffff;
        *out++ = reg & 0xffff;
        break;
    }
    case 0x28: {
        Word_82AADA98 tok;
        Word_82AADA98 regType;
        (*pDepth2)++;
        tok = *in++;
        if ((tok & 0x2000) == 0x2000) {
            fn_82A29A38();
        }
        regType = RegType(tok) >> 8;
        if (regType != 0xe && regType != 0x13) {
            fn_82A29A38();
        }
        if (regType == 0x13) {
            fn_82AAC9C0(tok, 0x34, &tmpOut);
            out = tmpOut;
        } else {
            Word_82AADA98 reg = tok & 0x7ff;
            *out++ = 0x35;
            *out++ = reg;
            if ((tok & 0xf000000) == 0xd000000) {
                LabelEntry_82AADA98 *e;
                *out++ = 0x27;
                e = fn_82AACD58(info->map, (*pDepth2));
                e->active = 1;
                e->reg = reg;
            }
        }
        break;
    }
    case 0x60: {
        Word_82AADA98 tok = *in++;
        if (RegType(tok) != 0x1300) {
            fn_82A29A38();
        }
        if ((tok & 0x7ff) != 0) {
            fn_82A29A38();
        }
        fn_82AAC9C0(tok, opCode, &tmpOut);
        out = tmpOut;
        break;
    }
    default:
        fn_82A29A38();
        break;
    }

    *src = in;
    *dst = out;
}
