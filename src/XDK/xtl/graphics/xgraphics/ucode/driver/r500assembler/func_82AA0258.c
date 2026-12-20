unsigned char fn_82AA0258(__int64 *usedMask, unsigned char active, unsigned char conflict,
                          unsigned char checkFlag, const unsigned int *instruction)
{
    unsigned char result = conflict;
    __int64 writeMask;
    __int64 readMaskB = 0;
    __int64 readMaskA = 0;

    if (result) {
        *usedMask = 0;
    }
    writeMask = 0;
    if (active) {
        unsigned int word = instruction[0];
        unsigned int maskA = 0;
        unsigned int maskB;

        if ((word & 0x1f) <= 0x13) {
            maskA = 1 << ((word >> 12) & 0x3f);
        }
        maskB = 0;
        if (!checkFlag || (instruction[1] & 0x40000000) == 0) {
            maskB = 1 << ((word >> 5) & 0x3f);
        }
        if (word & 0x40000) {
            writeMask = 0xffffffffffffffff;
        } else {
            writeMask = maskA;
        }
        readMaskA = writeMask;
        if (word & 0x800) {
            readMaskB = 0xffffffffffffffff;
        } else {
            readMaskB = maskB;
        }
    } else {
        readMaskA = 0xffffffffffffffff;
        readMaskB = 0xffffffffffffffff;
    }
    if ((*usedMask & (readMaskA | readMaskB)) != 0) {
        result = 1;
    }
    if (result) {
        *usedMask = 0;
    }
    *usedMask |= writeMask;
    return result;
}
