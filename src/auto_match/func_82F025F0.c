typedef struct BitWriter_82F025F0 {
    unsigned char *start;     /* 0x00 */
    unsigned int written;     /* 0x04 */
    unsigned char *cursor;    /* 0x08 */
    unsigned int bits;        /* 0x0c */
    unsigned int freeBits;    /* 0x10 */
    unsigned char pad14[0x2c - 0x14];
    int escape;               /* 0x2c */
    unsigned int state;       /* 0x30 */
    unsigned int capacity;    /* 0x34 */
    int overflow;             /* 0x38 */
} BitWriter_82F025F0;

void fn_82F02410(BitWriter_82F025F0 *writer, unsigned int value, unsigned int count);
int fn_82F022F0(BitWriter_82F025F0 *writer, unsigned char value, unsigned char *out, unsigned char *code);

void fn_82F025F0(BitWriter_82F025F0 *writer)
{
    int remaining;

    if (writer->written > writer->capacity) {
        writer->freeBits = 32;
        writer->bits = 0;
        writer->written = 0;
        writer->overflow = 1;
        writer->cursor = writer->start;
    }
    if (writer->escape != 0) {
        fn_82F02410(writer, 1, 1);
    }
    if (writer->freeBits != 32) {
        for (remaining = 32 - writer->freeBits; remaining > 0; remaining -= 8) {
            if (writer->escape != 0) {
                unsigned char *cursor = writer->cursor;

                writer->cursor += fn_82F022F0(writer, (unsigned char)(writer->bits >> 24), cursor, cursor + 1);
                writer->written += writer->cursor - cursor;
            } else {
                *writer->cursor = (unsigned char)(writer->bits >> 24);
                writer->cursor++;
                writer->written++;
            }
            writer->bits <<= 8;
        }
    }
    writer->freeBits = 32;
    writer->bits = 0;
}
