typedef struct Info_82E67350 {
    char pad0[0xc];
    int headerBits;   /* 0x0c */
    char pad10[0x40];
    int clockRate;    /* 0x50 */
    char pad54[0x2e0];
    int live;         /* 0x334 */
} Info_82E67350;

typedef struct Stream_82E67350 {
    char pad0[0xa0];
    int *maxLate;          /* 0xa0 */
    __int64 *times;        /* 0xa4 */
    char pada8[8];
    __int64 total;         /* 0xb0 */
    __int64 rate;          /* 0xb8 */
} Stream_82E67350;

typedef struct Context_82E67350 {
    Info_82E67350 *info;       /* 0x0000 */
    char pad4[0x75c0];
    int last;                  /* 0x75c4 */
    int first;                 /* 0x75c8 */
    char pad75cc[0x922c];
    Stream_82E67350 stream;    /* 0x107f8 */
} Context_82E67350;

void fn_82E67350(Stream_82E67350 *self, Context_82E67350 *context)
{
    int step;
    int i;
    int index;
    int late;
    __int64 rate;
    __int64 due;
    __int64 sent;

    step = 1;
    if (self == &context->stream) {
        if (context->info->live == 0) {
            self->total += (__int64)context->info->headerBits >> 3;
        }
        rate = self->rate;
        for (i = context->first; i <= context->last; i += step) {
            index = i - context->first;
            due = (__int64)(i * 125) * rate / (__int64)context->info->clockRate;
            sent = self->total + self->times[index];
            late = 0;
            if (sent > due) {
                late = (context->info->headerBits >> 3) - (int)due + (int)sent;
            } else {
                self->times[index] += due - sent;
            }
            if (late > self->maxLate[index]) {
                self->maxLate[index] = late;
            }
            if (i > 0x800) {
                step = 0x20;
            } else if (i > 0x400) {
                step = 0x10;
            } else if (i > 0x200) {
                step = 8;
            } else if (i > 0x100) {
                step = 4;
            } else if (i > 0x80) {
                step = 2;
            }
            if (i < context->last && i + step > context->last) {
                step = context->last - i;
            }
        }
    }
}
