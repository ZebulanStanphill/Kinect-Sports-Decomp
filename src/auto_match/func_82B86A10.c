typedef struct Input_82B86A10 {
    float value;
    unsigned int flags;
} Input_82B86A10;

extern void fn_82B86888(void *ctx, unsigned int count, const void *data, unsigned int mask);

void fn_82B86A10(void *ctx, unsigned int count, const Input_82B86A10 *in)
{
    unsigned int mask[4];
    float values[4];
    unsigned int shift = 0;
    unsigned int i;
    mask[0] = 0;
    for (i = 0; i < count; i++) {
        float value = in[i].value;
        unsigned int flags = in[i].flags;
        values[i] = value;
        mask[shift >> 5] |= flags << (shift & 31);
        shift += 2;
    }
    fn_82B86888(ctx, count, values, mask[0]);
}
