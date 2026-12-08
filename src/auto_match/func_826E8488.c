typedef struct Reader_826E8488 {
    char pad0[0x14];
    unsigned char bits;      /* 0x14 */
    unsigned char available; /* 0x15 */
    char pad16[0x16];
    int position; /* 0x2c */
    int length;   /* 0x30 */
    char pad34[8];
    const unsigned char *data; /* 0x3c */
} Reader_826E8488;

extern void fn_826E7800(Reader_826E8488 *, int);

static __forceinline int HasBits(int count)
{
    if (count > 0) {
        return 1;
    }
    return 0;
}

unsigned int fn_826E8488(Reader_826E8488 *self, int count)
{
    unsigned int result = 0;
    if (0 < count) {
        int remainingCount = count;
        do {
            int available = self->available;
            if (available != 0) {
                unsigned char bits = self->bits;
                if (count >= (int)available) {
                    count -= available;
                    self->available = 0;
                    result |= bits << count;
                } else {
                    unsigned int remaining = available - count;
                    unsigned char value;
                    self->available = remaining;
                    value = (unsigned char)(1 << remaining) - 1U & bits;
                    result |= bits >> self->available;
                    count = 0;
                    self->bits = value;
                }
            } else {
                unsigned char bits;
                self->available = 0;
                if (self->length - self->position < 1) {
                    fn_826E7800(self, 1);
                }
                bits = self->data[self->position++];
                self->available = 8;
                self->bits = bits;
            }
        } while (HasBits(count));
    }
    return result;
}
