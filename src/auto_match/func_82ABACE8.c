extern void fn_82A29A38(void);
extern unsigned int fn_82ABAB58(unsigned int token);

unsigned int *fn_82ABACE8(unsigned int *out, unsigned int token, unsigned int relToken,
                          unsigned int *maxConst, int numConsts, unsigned int opcode, unsigned char flag,
                          unsigned int version, int *count)
{
    int regType = (int)((((token & 0x70000000) >> 20) | (token & 0x1800)) >> 8);
    unsigned int index = token & 0x7ff;
    unsigned int hasRel = 0;
    unsigned int relFlag = 0;
    unsigned int relComp = 0;
    unsigned int type;
    unsigned int swizzle;
    unsigned int mod;

    switch (regType) {
    case 1:
        type = 5;
        if ((token & 0x2000) == 0x2000 && version >= 0x300) {
            hasRel = 0x800000;
            switch (((relToken & 0x70000000) >> 20) | (relToken & 0x1800)) {
            case 0xf00:
                relFlag = 0x10000;
                relComp = 0;
                break;
            default:
                fn_82A29A38();
                break;
            }
        }
        break;
    case 2:
        type = 1;
        if ((token & 0x2000) == 0x2000) {
            if (version >= 0x200) {
                hasRel = 0x800000;
                switch ((int)((((relToken & 0x70000000) >> 20) | (relToken & 0x1800)) >> 8)) {
                case 3:
                    relFlag = 0;
                    switch ((relToken >> 16) & 3) {
                    case 0:
                        relComp = 0;
                        break;
                    case 1:
                        relComp = 0x20000;
                        break;
                    case 2:
                        relComp = 0x40000;
                        break;
                    case 3:
                        relComp = 0x60000;
                        break;
                    default:
                        relComp = 0;
                        break;
                    }
                    break;
                case 0xf:
                    relFlag = 0x10000;
                    relComp = 0;
                    break;
                default:
                    fn_82A29A38();
                    break;
                }
            } else {
                hasRel = 0x800000;
            }
            *maxConst = numConsts - 1;
        } else {
            hasRel = 0;
            *maxConst = (index >= *maxConst) ? index : *maxConst;
        }
        break;
    case 3:
        type = 3;
        break;
    case 7:
        type = 2;
        break;
    case 10:
        fn_82A29A38();
        break;
    case 14:
        type = 0;
        break;
    case 19:
        type = 4;
        index = 0x20;
        break;
    default:
        type = 4;
        break;
    }

    if ((token & 0xff0000) == 0xe40000) {
        swizzle = 0x3210;
    } else {
        swizzle = fn_82ABAB58(token);
    }

    switch (token & 0x0f000000) {
    case 0x01000000:
        mod = 0x00008888;
        break;
    case 0x02000000:
        mod = 0x00020000;
        break;
    case 0x03000000:
        mod = 0x00028888;
        break;
    case 0x04000000:
        mod = 0x00080000;
        break;
    case 0x05000000:
        mod = 0x00088888;
        break;
    case 0x06000000:
        mod = 0x00010000;
        break;
    case 0x07000000:
        mod = 0x00040000;
        break;
    case 0x08000000:
        mod = 0x00048888;
        break;
    case 0x09000000:
        mod = 0x00400000;
        break;
    case 0x0a000000:
        mod = 0x00600000;
        break;
    case 0x0b000000:
        mod = 0x00100000;
        break;
    case 0x0c000000:
        mod = 0x00108888;
        break;
    default:
        mod = 0;
        break;
    }

    switch (opcode) {
    case 0x09:
    case 0x35:
    case 0x3e:
        *out++ = (type << 16) | (index & 0xffff);
        *count += 1;
        return out;
    case 0x3c:
    case 0x3d:
    case 0x55:
        mod |= 0x00100000;
        break;
    case 0x4e:
        if (!flag) {
            mod |= 0x00100000;
        }
        break;
    }

    if (hasRel == 0x800000) {
        if (swizzle == 0x3210 && mod == 0) {
            *out++ = ((type & ~0x40u) << 16) | 0x800000 | (index & 0xffff);
            *out++ = (relToken & 0x7ff) | relComp | relFlag;
            *count += 2;
        } else {
            *out++ = (type << 16) | 0xc00000 | (index & 0xffff);
            *out++ = mod | swizzle;
            *out++ = (relToken & 0x7ff) | relComp | relFlag;
            *count += 3;
        }
    } else {
        if (swizzle == 0x3210 && mod == 0) {
            *out++ = (((type << 16) | (index & 0xffff) | hasRel) & ~0x400000u);
            *count += 1;
        } else {
            *out++ = (type << 16) | 0x400000 | (index & 0xffff) | hasRel;
            *out++ = mod | swizzle;
            *count += 2;
        }
    }
    return out;
}
