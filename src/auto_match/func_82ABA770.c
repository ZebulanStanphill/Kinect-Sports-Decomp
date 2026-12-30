typedef struct Source_82ABA770 {
    unsigned int type : 4;
    unsigned int sub : 4;
    unsigned int slot : 8;
    unsigned int index : 11;
    unsigned int mask : 4;
    unsigned int flag : 1;
} Source_82ABA770;

typedef struct Program_82ABA770 {
    unsigned int pad0;
    unsigned int flags;
    unsigned int pad8[2];
    unsigned int version;
    char pad14[0x640 - 0x14];
    unsigned int maxOut;
    Source_82ABA770 sources[64];
} Program_82ABA770;

extern void fn_82A29A38(void);

unsigned int *fn_82ABA770(unsigned int *out, unsigned int token, unsigned int relToken, int *count,
                          Program_82ABA770 *prog)
{
    unsigned int regNum = token & 0x7ff;
    int regType = (int)((((token & 0x70000000) >> 20) | (token & 0x1800)) >> 8);
    unsigned int mask = token & 0xf0000;
    unsigned int index = regNum;
    unsigned int hasRel = 0;
    unsigned int relFlag = 0;
    unsigned int type;
    unsigned int swizzle;
    unsigned int mod;
    unsigned int word1;
    unsigned int i;

    switch (regType) {
    case 3:
        type = 3;
        index = 0;
        break;
    case 4:
        switch (regNum) {
        case 1:
            type = 0x10;
            index = 0;
            break;
        case 2:
            type = 4;
            index = 0x32;
            prog->flags |= 0x40;
            break;
        default:
            type = 0xe;
            index = 0;
            break;
        }
        break;
    case 5:
        type = (regNum != 0) ? 0x13 : 0x12;
        index = 0;
        break;
    case 6:
        if (prog->version < 0x300) {
            type = 0x11;
            if (regNum > prog->maxOut) {
                prog->maxOut = regNum;
            }
        } else {
            type = 0xb;
            for (i = 0; i < 64; i++) {
                if (prog->sources[i].index == regNum) {
                    index = prog->sources[i].slot;
                    break;
                }
            }
            if ((token & 0x2000) == 0x2000) {
                hasRel = 0x800000;
                switch (((relToken & 0x70000000) >> 20) | (relToken & 0x1800)) {
                case 0xf00:
                    relFlag = 0x10000;
                    break;
                default:
                    fn_82A29A38();
                    break;
                }
            }
        }
        break;
    case 0x13:
        type = 4;
        index = 0x20;
        break;
    default:
        type = 4;
        break;
    }

    if (mask == 0xf0000) {
        swizzle = 0x55;
    } else {
        swizzle = 0;
        if (mask & 0x10000) {
            swizzle = 1;
        }
        if (mask & 0x20000) {
            swizzle |= 4;
        }
        if (mask & 0x40000) {
            swizzle |= 0x10;
        }
        if (mask & 0x80000) {
            swizzle |= 0x40;
        }
    }

    mod = 0;
    if ((token & 0x100000) == 0x100000) {
        mod = 0x100;
    }

    switch (type) {
    case 0xd:
    case 0x32:
        swizzle = 0xa9;
        word1 = mod | 0xa9;
        break;
    case 0x10:
        mod |= 0x100;
        swizzle = 1;
        word1 = mod | 1;
        break;
    case 0x12:
    case 0x13:
        if (prog->version < 0x300) {
            mod |= 0x100;
        }
        word1 = mod | swizzle;
        break;
    default:
        word1 = mod | swizzle;
        break;
    }

    if (hasRel == 0x800000) {
        if (swizzle == 0x55 && mod == 0) {
            *out++ = ((type & ~0x40u) << 16) | 0x800000 | (index & 0xffff);
            *out++ = (relToken & 0x7ff) | relFlag;
            *count += 2;
        } else {
            *out++ = (type << 16) | 0xc00000 | (index & 0xffff);
            *out++ = word1;
            *out++ = (relToken & 0x7ff) | relFlag;
            *count += 3;
        }
    } else {
        if (swizzle == 0x55 && mod == 0) {
            *out++ = (((type << 16) | (index & 0xffff)) & ~0x400000u);
            *count += 1;
        } else {
            *out++ = (type << 16) | 0x400000 | (index & 0xffff);
            *out++ = word1;
            *count += 2;
        }
    }
    return out;
}
