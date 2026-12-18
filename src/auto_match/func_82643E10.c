typedef struct Device_82643E10 {
    char pad00[0x30];
    unsigned int start;     /* 0x0030 */
    unsigned int nextStart; /* 0x0034 */
    char pad38[0x2a86];
    unsigned char flags; /* 0x2abe */
    char pad2abf[0x9a1];
    unsigned int limit;      /* 0x3460 */
    unsigned int limitEpoch; /* 0x3464 */
    char pad3468[0x6a4];
    unsigned int base;       /* 0x3b0c */
    unsigned int end;        /* 0x3b10 */
    unsigned int preferred;  /* 0x3b14 */
    unsigned int cursor;     /* 0x3b18 */
    unsigned int epoch;      /* 0x3b1c */
    unsigned int wrapCursor; /* 0x3b20 */
    unsigned int wrapEnd;    /* 0x3b24 */
    char pad3b28[4];
    unsigned int wrapLimit; /* 0x3b2c */
} Device_82643E10;

extern void fn_82643D58(Device_82643E10 *self, unsigned int minimum, unsigned int position);

unsigned int fn_82643E10(Device_82643E10 *self, unsigned int flags, unsigned int *size,
                         unsigned int alignment)
{
    unsigned int words = *size >> 2;
    unsigned int start;
    unsigned int end;
    unsigned int epoch;
    unsigned int limit;
    int delta;
    unsigned int limitEpoch;
    unsigned int cursor;

    if (flags & 1) {
        cursor = self->cursor;
        if (cursor == 0) {
            cursor = self->nextStart + 0x44;
        }
        start = (cursor + alignment - 1) & ~(alignment - 1);
        epoch = self->epoch;
        end = start + words * 4;
        if (end <= self->end) {
            limit = self->limit;
            if (limit != 0) {
                delta = self->limitEpoch - epoch;
                if (delta == -1 || (delta == 0 && limit < end)) {
                    return 0;
                }
            }
            self->cursor = end;
        } else {
            start = (self->wrapCursor + alignment - 1) & ~(alignment - 1);
            limit = self->limit;
            end = start + words * 4;
            if (limit != 0) {
                delta = self->limitEpoch - epoch - 1;
                if (delta == -1 || (delta == 0 && limit < end)) {
                    return 0;
                }
            }
            if (end > self->wrapEnd) {
                return 0;
            }
            ++epoch;
            self->wrapCursor = end;
        }
        fn_82643D58(self, end, epoch);
        return start;
    } else {
        unsigned int preferred;
        unsigned int base;
        unsigned int wrapCursor;
        int wrap;

        start = self->cursor;
        if (start == 0) {
            start = self->start + 4;
        }
        start = (start + 31) & ~31u;
        if (words == 0) {
            words = 56;
        }
        preferred = self->preferred >> 2;
        if (words > preferred) {
            preferred = words;
        }
        end = start + preferred * 4;
        if (end > self->end) {
            end = self->end;
        }

        base = self->base;
        wrapCursor = self->wrapCursor;
        wrap = ((int)(end - start) >> 2) < (int)words;
        if ((unsigned int)(((int)(wrapCursor - base) >> 2) * 4) > self->wrapLimit) {
            wrap = 1;
        }
        if (wrap) {
            start = (wrapCursor + 31) & ~31u;
            self->wrapCursor = base;
            ++self->epoch;
            end = start + preferred * 4;
            self->flags |= 4;
        }
        limit = self->limit;
        if (limit != 0) {
            limitEpoch = self->limitEpoch;
            epoch = self->epoch;
            delta = limitEpoch - epoch;
            if (delta == -1 || (delta == 0 && limit < end)) {
                end = limit;
                if (epoch != limitEpoch || ((int)(end - start) >> 2) < (int)words) {
                    return 0;
                }
            }
        }
        fn_82643D58(self, end, self->epoch);
        *size = ((int)(end - start) >> 2) * 4;
        return start;
    }
}
