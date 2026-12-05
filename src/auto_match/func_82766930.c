typedef struct Buffer_82766930 {
    unsigned char *data; /* 0x0 */
} Buffer_82766930;

typedef struct Reader_82766930 {
    Buffer_82766930 *buffer; /* 0x0 */
} Reader_82766930;

extern const unsigned char lbl_82014C50[16];

static __forceinline unsigned char Byte(Reader_82766930 *self, unsigned int offset)
{
    return self->buffer->data[offset];
}

unsigned int fn_82766930(Reader_82766930 *self, unsigned int offset, unsigned char *out)
{
    unsigned int extra;
    unsigned int i;

    *out = Byte(self, offset++);
    extra = lbl_82014C50[*out & 0xf];
    out++;
    for (i = 0; i < extra; i++) {
        *out++ = Byte(self, offset++);
    }
    return extra + 1;
}
