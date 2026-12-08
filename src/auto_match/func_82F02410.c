typedef struct BitWriter_82F02410 {
    unsigned char *start;     /* 0x00 */
    unsigned int written;     /* 0x04 */
    unsigned char *cursor;    /* 0x08 */
    unsigned int cache;       /* 0x0c */
    unsigned int bitsLeft;    /* 0x10 */
    unsigned char pad14[0x18];
    int escape;               /* 0x2c */
    unsigned char pad30[0x4];
    unsigned int limit;       /* 0x34 */
    int overflow;             /* 0x38 */
} BitWriter_82F02410;

extern const unsigned int lbl_831A9988[];

extern int fn_82F022F0(BitWriter_82F02410 *self, unsigned char value, unsigned char *kind, unsigned char *code);

void fn_82F02410(BitWriter_82F02410 *self, unsigned int value, unsigned int bits)
{
    unsigned char *bytes;
    unsigned int rest;

    if (self->written > self->limit) {
        self->bitsLeft = 32;
        self->cache = 0;
        self->written = 0;
        self->overflow = 1;
        self->cursor = self->start;
    }
    if (self->bitsLeft > bits) {
        self->bitsLeft -= bits;
        self->cache ^= (lbl_831A9988[bits] & value) << self->bitsLeft;
        return;
    }
    rest = bits - self->bitsLeft;
    self->cache ^= ((int)value >> rest) & ~(-1 << self->bitsLeft);
    bytes = (unsigned char *)&self->cache;
    if (self->escape != 0) {
        unsigned char *begin = self->cursor;

        self->cursor += fn_82F022F0(self, bytes[0], self->cursor, self->cursor + 1);
        self->cursor += fn_82F022F0(self, bytes[1], self->cursor, self->cursor + 1);
        self->cursor += fn_82F022F0(self, bytes[2], self->cursor, self->cursor + 1);
        self->cursor += fn_82F022F0(self, bytes[3], self->cursor, self->cursor + 1);
        self->written = self->cursor - begin + self->written;
    } else {
        *self->cursor = bytes[0];
        self->cursor++;
        *self->cursor = bytes[1];
        self->cursor++;
        *self->cursor = bytes[2];
        self->cursor++;
        *self->cursor = bytes[3];
        self->cursor++;
        self->written += 4;
    }
    if (rest != 0) {
        self->bitsLeft = 32 - rest;
        self->cache = (lbl_831A9988[rest] & value) << self->bitsLeft;
    } else {
        self->cache = 0;
        self->bitsLeft = 32;
    }
}
