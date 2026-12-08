extern unsigned int fn_82A453D0(void *stream, unsigned int channel, unsigned int count, void **out);
extern void *fn_82A1DDC0(void *dest, const void *src, unsigned int size);

typedef struct Buffer_82A47A60 {
    char pad0[0x40];
    int channels; /* 0x40 */
    char pad44[0x194];
    void *stream; /* 0x1d8 */
    int pad1dc;
    char *data;            /* 0x1e0 */
    unsigned int capacity; /* 0x1e4 */
} Buffer_82A47A60;

unsigned int fn_82A47A60(Buffer_82A47A60 *self, unsigned int count, unsigned int offset)
{
    unsigned int wrapped = 0;
    void *source = 0;
    unsigned int result = fn_82A453D0(self->stream, 0, count, &source);
    unsigned int first = result;
    if (result + offset > self->capacity) {
        first = self->capacity - offset;
        wrapped = result - first;
    }
    fn_82A1DDC0(self->data + self->channels * offset * 2, source, self->channels * first * 2);
    if (wrapped != 0) {
        fn_82A1DDC0(self->data, (char *)source + self->channels * first * 2, self->channels * wrapped * 2);
    }
    return result;
}
