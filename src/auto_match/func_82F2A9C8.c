typedef struct Code_82F2A9C8 {
    unsigned int code; /* 0x00 */
    unsigned int bits; /* 0x04 */
} Code_82F2A9C8;

typedef struct CostTable_82F2A9C8 {
    unsigned int *lengthLimits;   /* 0x00 */
    unsigned int *distanceLimits; /* 0x04 */
    unsigned int *bases;          /* 0x08 */
    Code_82F2A9C8 *codes;         /* 0x0c */
    unsigned int maxLength;       /* 0x10 */
    unsigned int maxDistance;     /* 0x14 */
    unsigned int escape;          /* 0x18 */
    unsigned int baseOffset;      /* 0x1c */
} CostTable_82F2A9C8;

unsigned int fn_82F2A9C8(void *self, unsigned int length, int offset, CostTable_82F2A9C8 *table,
                         unsigned int *escapedLength, unsigned int *escapedDistance)
{
    unsigned int distance = offset < 0 ? -offset : offset;
    unsigned int maxLength = table->maxLength;
    unsigned int *lengthLimits = table->lengthLimits;
    unsigned int *distanceLimits = table->distanceLimits;
    unsigned int *bases = table->bases;
    Code_82F2A9C8 *codes = table->codes;
    unsigned int escape = table->escape;
    unsigned int baseOffset = table->baseOffset;
    unsigned int extra = 0;
    unsigned int limit;

    if (length <= maxLength) {
        limit = lengthLimits[length];
        if (distance > limit) {
            if (distance > limit * 2) {
                goto escaped;
            }
            distance -= limit;
            extra = codes[escape].bits + 1;
        }
    } else {
        if (distance > table->maxDistance || length > (limit = distanceLimits[distance]) * 2) {
            goto escaped;
        }
        length = length - limit - 1;
        extra = codes[escape].bits + 2;
    }
    return codes[bases[length] + distance + baseOffset].bits + extra + 1;

escaped:
    extra = codes[escape].bits + 2;
    if (*escapedLength < length) {
        *escapedLength = length;
    }
    if (*escapedDistance < distance) {
        *escapedDistance = distance;
    }
    return extra + 15;
}
