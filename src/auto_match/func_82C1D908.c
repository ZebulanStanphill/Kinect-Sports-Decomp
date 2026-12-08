typedef long HRESULT;

typedef struct CounterBlock_82C1D908 {
    unsigned __int64 nonce;
    unsigned __int64 counter;
} CounterBlock_82C1D908;

extern void fn_82C3CD68(void *key, unsigned char *out, const CounterBlock_82C1D908 *in, int encrypt);

HRESULT fn_82C1D908(void *key, unsigned char *data, unsigned int size, const unsigned __int64 *nonce)
{
    unsigned __int64 counter = 0;
    CounterBlock_82C1D908 block;
    unsigned char stream[16];
    unsigned char *p;
    unsigned int remaining;

    if (data == 0 || size == 0 || nonce == 0 || key == 0)
        return 0x80070057;
    block.nonce = *nonce;
    p = data;
    remaining = size;
    while (remaining != 0) {
        unsigned int n = remaining;
        unsigned int i;

        if (n >= 16)
            n = 16;
        block.counter = counter;
        fn_82C3CD68(key, stream, &block, 1);
        for (i = 0; i < n; i++)
            p[i] ^= stream[i];
        remaining -= n;
        p += 16;
        counter++;
    }
    return 0;
}
