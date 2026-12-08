typedef struct Operand_8297F800 {
    int reserved;
    int kind; /* 0x4 */
    char pad08[0xc];
    int type; /* 0x14 */
} Operand_8297F800;

typedef struct Type_8297F800 {
    unsigned int precision; /* 0x0 */
    unsigned int flags;     /* 0x4 */
} Type_8297F800;

extern const Type_8297F800 lbl_8204DD00[47];

int fn_8297F800(void *context, const Operand_8297F800 *left, const Operand_8297F800 *right, int *out)
{
    int leftType;
    int rightType;
    unsigned int precision;
    unsigned int rightPrecision;
    unsigned int leftPrecision;
    int rightIsOne;
    unsigned int rightFlags;
    unsigned int leftFlags;
    unsigned int flags;
    int result;

    if (!left || left->kind != 9 || !right || right->kind != 9) {
        return (int)0x80004005;
    }
    leftType = left->type;
    rightType = right->type;
    if (leftType == rightType) {
        *out = leftType;
        return 0;
    }
    rightPrecision = lbl_8204DD00[rightType].precision;
    leftPrecision = lbl_8204DD00[leftType].precision;
    precision = rightPrecision < leftPrecision ? leftPrecision : rightPrecision;
    rightFlags = lbl_8204DD00[rightType].flags;
    leftFlags = lbl_8204DD00[leftType].flags;
    flags = leftFlags & rightFlags;
    if (flags & 1) {
        *out = 0;
        return 0;
    }
    if (flags & 0x20) {
        *out = 1;
        return 0;
    }
    if (flags & 4) {
        goto wide;
    }
    if (flags & 2) {
        rightIsOne = rightType == 1;
        if (leftType == 1 && (rightFlags & 4) && !(rightFlags & 1)) {
            goto wide;
        }
        if (!rightIsOne || !(leftFlags & 4) || (leftFlags & 1)) {
            goto narrow;
        }
    wide:
        if (precision == 0) {
            result = 6;
            goto success;
        }
        switch (precision) {
        case 0x20:
        case 0x40:
            result = 9;
            break;
        case 0x10:
            result = 8;
            break;
        case 8:
            result = 7;
            break;
        default:
            return 0;
        }
        goto success;
    narrow:
        switch (precision) {
        case 0x20:
        case 0x40:
            result = 5;
            break;
        case 0x10:
            result = 4;
            break;
        case 8:
            result = 3;
            break;
        case 0:
            result = 2;
            break;
        default:
            return 0;
        }
    } else if (flags & 8) {
        switch (precision) {
        case 0x40:
            result = 13;
            break;
        case 0x20:
            result = 12;
            break;
        case 8:
        case 0x10:
            result = 11;
            break;
        case 0:
            result = 10;
            break;
        default:
            return 0;
        }
    } else if (flags & 0x10) {
        unsigned int i;
        for (i = 0; i < 2; ++i) {
            int reference = leftType;
            if (i == 0) {
                reference = rightType;
                result = leftType;
            } else {
                result = rightType;
            }
            if (reference == 22) {
                goto success;
            }
            if (reference == 24) {
                if (result >= 24) {
                    if (result <= 30) {
                        goto success;
                    }
                }
            } else if (reference == 33 && result >= 33 && result <= 37) {
                goto success;
            }
        }
        return (int)0x80004005;
    } else {
        return (int)0x80004005;
    }
success:
    *out = result;
    return 0;
}
