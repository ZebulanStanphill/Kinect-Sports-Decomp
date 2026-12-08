/* Writes the fetch constants selected by a 64-bit mask into the command
 * stream: each run of set bits becomes one packet of six words per constant,
 * copied inline when it fits or through fn_82641518 otherwise; a closing
 * two-packet marker follows. */
typedef struct FetchConstant_82641DA0 {
    unsigned __int64 words[3];
} FetchConstant_82641DA0;

typedef struct Stream_82641DA0 {
    char pad000[0x30];
    unsigned int *current;        /* 0x030 */
    unsigned int *end;            /* 0x034 */
    unsigned int *limit;          /* 0x038 */
    char pad03C[0x444];
    unsigned int fetch[1];        /* 0x480 */
} Stream_82641DA0;

extern unsigned int *fn_82641518(Stream_82641DA0 *self, unsigned int *out, unsigned int command,
                                 const unsigned int *source, unsigned int count, int stride);
extern unsigned int *fn_82645110(Stream_82641DA0 *self);

static __forceinline void WriteFetchConstants(Stream_82641DA0 *self, unsigned __int64 mask, unsigned int command,
                                                const unsigned int *source)
{
    unsigned int *out;
    unsigned int skip;
    unsigned int run;
    unsigned int count;
    unsigned int start;
    unsigned __int64 word0;
    unsigned __int64 word1;
    unsigned __int64 word2;

    out = self->current;
    source--;
    for (;;) {
        skip = _CountLeadingZeros64(mask);
        mask <<= skip;
        source += skip * 6;
        start = skip * 6 + command;
        run = _CountLeadingZeros64(~mask);
        count = run * 6;
        if (out + count + 5 >= self->end) {
            out = fn_82641518(self, out, start, source, count, 6);
            mask <<= run;
            source += count;
            command = count + start;
            if (mask == 0) {
                self->current = out;
                if (out > self->limit) {
                    out = fn_82645110(self);
                }
                *++out = 0x25000;
                *++out = 0;
                *++out = 0;
                *++out = 0;
                self->current = out;
                return;
            }
        } else {
            out[1] = 0x80000000;
            command = count + start;
            out = (unsigned int *)((char *)out + ((unsigned int)out & 7));
            *++out = ((count - 1) << 16) | start;
            do {
                word0 = *(const unsigned __int64 *)(source + 1);
                word1 = *(const unsigned __int64 *)(source + 3);
                word2 = *(const unsigned __int64 *)(source + 5);
                mask <<= 1;
                source += 6;
                *(unsigned __int64 *)(out + 1) = word0;
                *(unsigned __int64 *)(out + 3) = word1;
                *(unsigned __int64 *)(out + 5) = word2;
                out += 6;
                run--;
            } while (run);
            if (mask == 0) {
                break;
            }
        }
    }
    self->current = out + 4;
    *(unsigned __int64 *)(out + 1) = 0x0002500000000000;
    *(unsigned __int64 *)(out + 3) = 0x0002500000000000;
}

void fn_82641DA0(Stream_82641DA0 *self, unsigned __int64 mask)
{
    WriteFetchConstants(self, mask, 0x4800, self->fetch);
}
