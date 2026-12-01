typedef struct Writer_828E9DB8 {
    unsigned int bitPos;   /* 0x0 */
    unsigned int pos;      /* 0x4 */
    unsigned char *buffer; /* 0x8 */
    unsigned int capacity; /* 0xc */
} Writer_828E9DB8;

int fn_828E9DB8(Writer_828E9DB8 *writer, unsigned int value, int bits)
{
    Writer_828E9DB8 *self = writer;
    int ok = 1;
    unsigned int shift;
    unsigned int mask;

    if (bits == 0) {
        return ok;
    }
    if (((self->bitPos + bits + 7) >> 3) + self->pos <= self->capacity) {
        if (self->bitPos != 0 && self->bitPos + bits >= 8) {
            shift = 8 - self->bitPos;
            mask = (1 << shift) - 1;
            bits -= shift;
            self->buffer[self->pos] &= ~(mask << self->bitPos);
            self->buffer[self->pos] |= (mask & value) << writer->bitPos;
            value >>= shift;
            self->bitPos = 0;
            self->pos++;
        }
        while (bits >= 8) {
            self->buffer[self->pos++] = (unsigned char)value;
            value >>= 8;
            bits -= 8;
        }
        if (bits > 0) {
            mask = (1 << bits) - 1;
            self->buffer[self->pos] &= ~(mask << self->bitPos);
            self->buffer[self->pos] |= (mask & value) << self->bitPos;
            self->bitPos += bits;
        }
    } else {
        ok = 0;
    }
    return ok;
}
