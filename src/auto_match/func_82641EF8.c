typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Stream_82641518 {
    char pad[0x30];
    unsigned int *current; /* 0x30 */
    unsigned int *end;     /* 0x34 */
} Stream_82641518;

extern unsigned int *fn_82641518(Stream_82641518 *self, unsigned int *out, unsigned int command,
                                 const unsigned int *source, unsigned int count, int stride);

/* Writes the 4x4 matrices selected by the set bits of mask, one command per run of set bits. */
void fn_82641EF8(Stream_82641518 *self, unsigned __int64 mask, unsigned int command,
                 const unsigned int *source)
{
    unsigned int *out;
    unsigned int skip;
    unsigned int blocks;
    unsigned int count;
    unsigned int start;
    __vector4 row0;
    __vector4 row1;
    __vector4 row2;
    __vector4 row3;

    out = self->current;
    source--;
    do {
        skip = _CountLeadingZeros64(mask);
        mask <<= skip;
        source += skip * 16;
        start = command + skip * 16;
        blocks = _CountLeadingZeros64(~mask);
        count = blocks * 16;
        if (out + (count + 3) >= self->end) {
            out = fn_82641518(self, out, start, source, count, 0x10);
            source += count;
            command = count + start;
            mask <<= blocks;
        } else {
            if (((unsigned int)out & 0xf) == 4) {
                *++out = 0x80000000;
            } else if (((unsigned int)out & 0xf) == 0) {
                *++out = 0x80000000;
                *++out = 0x80000000;
            } else if (((unsigned int)out & 0xf) == 0xc) {
                *++out = 0x80000000;
                *++out = 0x80000000;
                *++out = 0x80000000;
            }
            command = count + start;
            *++out = ((count - 1) << 16) | start;
            do {
                row0 = *(__vector4 *)(source + 1);
                row1 = *(__vector4 *)(source + 5);
                row2 = *(__vector4 *)(source + 9);
                row3 = *(__vector4 *)(source + 13);
                mask <<= 1;
                blocks--;
                source += 16;
                *(__vector4 *)(out + 1) = row0;
                *(__vector4 *)(out + 5) = row1;
                *(__vector4 *)(out + 9) = row2;
                *(__vector4 *)(out + 13) = row3;
                out += 16;
            } while (blocks);
        }
    } while (mask != 0);
    self->current = out;
}
