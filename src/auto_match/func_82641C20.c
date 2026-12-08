typedef struct Vector_82641C20 {
    unsigned __int64 xy;
    unsigned __int64 zw;
} Vector_82641C20;

typedef struct Device_82641C20 {
    char pad0[0x30];
    unsigned int *current;      /* 0x30 */
    unsigned int *end;          /* 0x34 */
    unsigned int *limit;        /* 0x38 */
    char pad3c[0x2860];
    unsigned int shaderAddress; /* 0x289c */
} Device_82641C20;

extern unsigned int *fn_82645110(Device_82641C20 *self);
extern unsigned int *fn_82641518(Device_82641C20 *self, unsigned int *out, unsigned int command,
                                 const unsigned int *source, unsigned int count, int stride);

void fn_82641C20(Device_82641C20 *self, unsigned __int64 mask)
{
    unsigned int *out;
    const unsigned int *source;
    unsigned int command;
    unsigned int skip;
    unsigned int count;
    unsigned int words;

    out = self->current;
    command = 0x2388;
    source = (const unsigned int *)((char *)self + 0x2820);
    if (out > self->limit) {
        out = fn_82645110(self);
    }
    *++out = 0x2007;
    *++out = self->shaderAddress;
    *++out = 0xa31;
    *++out = 0x10000;
    *++out = 0x10a2f;
    *++out = 0;
    *++out = 0x1000;
    *++out = 0xc0043c00;
    *++out = 3;
    *++out = 0xa31;
    *++out = 0;
    *++out = 0x80000000;
    *++out = 8;
    self->current = out;
    source--;
    do {
        skip = _CountLeadingZeros64(mask);
        mask <<= skip;
        command += skip * 4;
        source += skip * 4;
        count = _CountLeadingZeros64(~mask);
        words = count * 4;
        if (out + words + 1 >= self->end) {
            out = fn_82641518(self, out, command, source, words, 4);
            source += words;
            command += words;
            mask <<= count;
        } else {
            out[1] = 0x80000000;
            out = (unsigned int *)((char *)out + ((unsigned int)out & 7));
            *++out = ((words - 1) << 16) | command;
            command += words;
            do {
                unsigned __int64 xy = *(const unsigned __int64 *)(source + 1);
                unsigned __int64 zw = *(const unsigned __int64 *)(source + 3);

                *(unsigned __int64 *)(out + 1) = xy;
                *(unsigned __int64 *)(out + 3) = zw;
                source += 4;
                mask <<= 1;
                out += 4;
            } while (--count);
        }
    } while (mask != 0);
    self->current = out;
}
