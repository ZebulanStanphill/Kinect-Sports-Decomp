extern void *memset(void *dst, int value, unsigned int size);

/* Clears the 0x2a28-byte state block that func_82A0F400 allocates (16-byte aligned) before
 * the rest of its setup.  The block is addressed as 32-bit words; several of the cleared
 * ranges overlap, so it is not described as a struct here. */

void fn_82A10100(unsigned int *words)
{
    *words = 0;
    words[1] = 0;
    words[2] = 0;
    words[3] = 0;
    words[4] = 0;
    words[5] = 0;
    words[6] = 0;
    memset(&words[8], 0, 20);
    memset(&words[0x6d5], 0, 0x20);
    words[0x6dd] = 0;
    words[0x6de] = 0;
    words[0x6df] = 0;
    words[0x6e0] = 0;
    words[0x6e1] = 0;
    words[0x6e2] = 0;
    words[0xe1] = 0;
    words[0xe2] = 0;
    words[0xe3] = 0;
    words[0xe4] = 0;
    words[0xe5] = 0;
    words[0xe6] = 0;
    words[0xf] = 0;
    words[0x11] = 0;
    words[0x12] = 0;
    words[0x13] = 0;
    words[0x14] = 0;
    words[0x15] = 0;
    words[0x16] = 0;
    words[0x17] = 0;
    words[0x18] = 0;
    words[0x19] = 0;
    words[0x74c] = 0;
    words[0x27] = 0;
    words[0x28] = 0;
    words[0x29] = 0;
    words[0x2a] = 0;
    words[0x2b] = 0;
    words[0x2c] = 0;
    memset(&words[0x2e], 0, 8);
    words[0xa7] = 0;
    words[0xb5] = 0;
    memset(&words[0xe7], 0, 0xe0);
    memset(&words[0x11f], 0, 16);
    memset(&words[0xb6], 0, 0x150);
    memset(&words[0x123], 0, 0x380);
    memset(&words[0x203], 0, 0x340);
    memset(&words[0x2e0], 0, 0x34);
    words[0x2ee] = 0;
    memset(&words[0x2ef], 0, 0x38);
    memset(&words[0x2fd], 0, 0x34);
    memset(&words[0x30a], 0, 0x150);
    memset(&words[0x334], 0, 0xa80);
    memset(&words[0x484], 0, 0x80);
    memset(&words[0x4a4], 0, 0xa80);
    memset(&words[0x664], 0, 0x20);
    memset(&words[0x5f4], 0, 0x1c0);
    memset(&words[0x66c], 0, 0x20);
    memset(&words[0x75f], 0, 0xf0);
    memset(&words[0x74f], 0, 0x38);
    memset(&words[0x30], 0, 0xa8);
    memset(&words[0x5a], 0, 12);
    memset(&words[0x5e], 0, 0xa8);
    words[0x88] = 0;
    words[0x89] = 0;
    words[0x8a] = 0;
    words[0xe0] = 0;
    words[0x74b] = 0;
    words[0x6e3] = 0;
    words[0x6e4] = 0;
    words[0x6ef] = 0;
    words[0x6f0] = 0;
    return;
}
