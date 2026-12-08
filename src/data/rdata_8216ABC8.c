extern void deflate_fast(void);
extern void deflate_slow(void);
extern void deflate_stored(void);

const unsigned int configuration_table[32] = {
    0x00000000u, 0x00000000u,
    (unsigned int)deflate_stored, 0x00040004u,
    0x00080004u, (unsigned int)deflate_fast,
    0x00040005u, 0x00100008u,
    (unsigned int)deflate_fast, 0x00040006u,
    0x00200020u, (unsigned int)deflate_fast,
    0x00040004u, 0x00100010u,
    (unsigned int)deflate_slow, 0x00080010u,
    0x00200020u, (unsigned int)deflate_slow,
    0x00080010u, 0x00800080u,
    (unsigned int)deflate_slow, 0x00080020u,
    0x00800100u, (unsigned int)deflate_slow,
    0x00200080u, 0x01020400u,
    (unsigned int)deflate_slow, 0x00200102u,
    0x01021000u, (unsigned int)deflate_slow,
    0x312E322Eu, 0x33000000u,
};
