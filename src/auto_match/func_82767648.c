typedef struct Buffer_82767648 {
    const unsigned char *data; /* 0x00 */
} Buffer_82767648;

typedef struct Reader_82767648 {
    Buffer_82767648 *buffer; /* 0x00 */
    unsigned int position;        /* 0x04 */
    int pad08[4];
    unsigned int value;           /* 0x18 */
} Reader_82767648;

extern void fn_827672A0(void);
extern void fn_82766718(Reader_82767648 *reader);

/* One- or two-byte variable-length integer; bit 0 of the first byte marks the long form. */
static __forceinline unsigned int DecodeVarint(const unsigned char *data, unsigned int *value)
{
    unsigned char first = data[0];

    if ((data[0] & 1) == 0) {
        *value = first >> 1;
        return 1;
    }
    *value = (data[1] << 7) | (first >> 1);
    return 2;
}

void fn_82767648(Reader_82767648 *reader)
{
    unsigned int length;

    fn_827672A0();
    length = DecodeVarint(reader->buffer->data + reader->position, &reader->value);
    reader->position += length;
    fn_82766718(reader);
}
