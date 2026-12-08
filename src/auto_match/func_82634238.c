/* Records what one shader microcode instruction uses: control-flow instructions set loop and bool
   constant bits, fetch and ALU instructions raise the highest register index. */
extern unsigned char lbl_831BEB3C[];
extern unsigned char lbl_831BF120[];

typedef struct Usage_82634238 {
    unsigned int constants;
    unsigned int highest;
    int pad8;
    int initialized;
    int isFetch;
    int fetchOnly;
    int exports;
} Usage_82634238;

void fn_82634238(unsigned char isControl, unsigned char isFetch, unsigned char isLast, int unused,
                 const unsigned int *words, Usage_82634238 *usage)
{
    unsigned int value;
    unsigned int field;

    if (isControl) {
        unsigned int word1 = words[1];
        unsigned int constants = usage->constants;

        switch ((word1 >> 12) & 0xf) {
        case 3:
        case 4:
        case 13:
        case 14:
            constants = (constants & 0xfff0ffff) | ((constants | ((1 << (3 - ((word1 >> 8) & 3))) << 16)) & 0xf0000);
            break;
        case 7:
        case 8:
            constants = (constants & 0xffff0000) | ((constants | (1 << (15 - ((words[0] >> 17) & 0xf)))) & 0xffff);
            break;
        case 9:
        case 11:
            if ((words[0] & 0x2000) == 0 && (words[0] & 0x4000) == 0) {
                constants = (constants & 0xfff0ffff) | ((constants | ((1 << (3 - ((word1 >> 8) & 3))) << 16)) & 0xf0000);
            }
            break;
        case 12:
            if ((word1 & 0x600) == 0x600) {
                usage->exports = 1;
            }
            break;
        }
        usage->constants = constants;
        return;
    }
    if (usage->initialized == 0) {
        usage->initialized = 1;
        usage->isFetch = isFetch != 0;
        usage->fetchOnly = (isFetch && !isLast) ? 1 : 0;
    }
    value = usage->highest;
    if (isFetch) {
        /* vertex (opcode 0) and texture fetches keep both register fields in the same bits */
        if ((words[0] & 0x1f) == 0) {
            field = (words[0] >> 12) & 0x3f;
            if (value == 0xffffffff || value < field) {
                value = field;
            }
            field = (words[0] >> 5) & 0x3f;
        } else {
            field = (words[0] >> 12) & 0x3f;
            if (value == 0xffffffff || value < field) {
                value = field;
            }
            field = (words[0] >> 5) & 0x3f;
        }
    } else {
        unsigned int word0 = words[0];
        unsigned int word2 = words[2];
        unsigned int sources = lbl_831BF120[(word2 >> 24) & 0x1f];
        unsigned int kind = lbl_831BEB3C[word0 >> 26];

        if (sources >= 1 && (word2 & 0x80000000) != 0) {
            field = ((const unsigned char *)words)[9] & 0x3f;
            if (value == 0xffffffff || value < field) {
                value = field;
            }
        }
        if (sources >= 2 && (word2 & 0x40000000) != 0) {
            field = ((const unsigned char *)words)[10] & 0x3f;
            if (value == 0xffffffff || value < field) {
                value = field;
            }
        }
        if ((sources >= 3 || kind == 1) && (word2 & 0x20000000) != 0) {
            field = word2 & 0x3f;
            if (value == 0xffffffff || value < field) {
                value = field;
            }
        }
        if (kind == 2) {
            field = ((words[1] & ~3) | ((((word2 >> 2) & 0x08000000) | (word0 & 0x04000000)) >> 26)) & 0x3f;
            if (value == 0xffffffff || value < field) {
                value = field;
            }
        }
        field = word0 & 0x3f;
        if ((word0 & 0x8000) != 0) {
            if (field >= 32 && field <= 37) {
                usage->exports = 1;
            }
            usage->highest = value;
            return;
        }
        if (value == 0xffffffff || value < field) {
            value = field;
        }
        field = (word0 >> 8) & 0x3f;
    }
    if (value == 0xffffffff || value < field) {
        value = field;
    }
    usage->highest = value;
}
