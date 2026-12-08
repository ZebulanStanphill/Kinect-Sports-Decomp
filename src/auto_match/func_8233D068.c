extern const float lbl_82192EF0[40];
extern const float lbl_821CA45C[2];
extern unsigned int lbl_83265A28;
extern unsigned char lbl_83276544[8];

int fn_8233D068(void)
{
    unsigned int seed = lbl_83265A28;
    int index;
    int attempt;
    int i;

    union {
        unsigned int bits;
        float value;
    } random;

    for (;;) {
        attempt = 10;
        do {
            seed = seed * 0x19660d + 0x3c6ef35f;
            lbl_83265A28 = seed;
            random.bits = (seed & 0x7fffff) | 0x3f800000;
            index = (int)((random.value - lbl_821CA45C[1]) * lbl_82192EF0[32]);
            if (!lbl_83276544[index]) {
                lbl_83276544[index] = 1;
                if (index != -1) {
                    return index;
                }
                break;
            }
        } while (--attempt >= 0);
        for (i = 0; i < 8; ++i) {
            if (!lbl_83276544[i]) {
                lbl_83276544[i] = 1;
                if (i != -1) {
                    return i;
                }
                break;
            }
        }
        for (i = 0; i < 8; ++i) {
            lbl_83276544[i] = 0;
        }
    }
}
