typedef struct State_82A3BF58 {
    unsigned char pad0[0x868];
    unsigned int slots; /* 0x868 */
    unsigned char pad86c[0x2530 - 0x86c];
    unsigned char mainLen[0x2bd]; /* 0x2530 */
    unsigned char lenLen[0xf9];   /* 0x27ed */
    unsigned char pad28e6[2];
    unsigned short mainFreq[0x993]; /* 0x28e8 */
    unsigned short lenFreq[0xf9];   /* 0x3c0e */
} State_82A3BF58;

extern unsigned char lbl_8208949C[];

unsigned int fn_82A3BF58(State_82A3BF58 *s)
{
    unsigned int total = 0x4b0;
    unsigned char slot;
    int i;

    for (i = 0; i < 0x100; i++) {
        total += s->mainLen[i] * s->mainFreq[i];
    }
    for (slot = 0; slot < s->slots; slot++) {
        unsigned int extra = lbl_8208949C[slot];
        int j = (slot + 0x20) * 8;
        int n;
        for (n = 0; n < 8; n++) {
            total += (s->mainLen[j] + extra) * s->mainFreq[j];
            j++;
        }
    }
    for (i = 0; i < 0xf9; i++) {
        total += s->lenLen[i] * s->lenFreq[i];
    }
    return (total + 7) >> 3;
}
