void *memset(void *dst, int val, unsigned int size);

int fn_829E92B8(const unsigned char *data, unsigned int size, unsigned __int64 *out, unsigned int outSize)
{
    unsigned int count;
    unsigned int i;
    const unsigned __int64 *q;
    unsigned __int64 *second;
    unsigned __int64 *sum;

    if (out != 0 && outSize != 0) {
        memset(out, 0, outSize);
    }
    if (data == 0 || size <= 0x58 || out == 0 || outSize != 0x10) {
        return 0x80070057;
    }
    count = (size - 0x10) >> 3;
    q = (const unsigned __int64 *)(data + 0x10);
    second = &out[1];
    sum = second;
    for (i = 0; i < count; i++) {
        out[0] = out[0] ^ q[i];
        *sum = q[i] + *sum;
    }
    return 0;
}
