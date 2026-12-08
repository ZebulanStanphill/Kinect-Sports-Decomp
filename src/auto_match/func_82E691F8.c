typedef union FloatBits_82E691F8 {
    float value;
    int bits;
} FloatBits_82E691F8;

/* One block: mantissa table [0x1002], exponent table [0x100], second mantissa table [0x1002]. */
extern float lbl_83240200[0x2104];
/* The second exponent table. */
extern float lbl_83248610[0x100];
extern double fn_82F655D8(double x, double y);

void fn_82E691F8(void)
{
    FloatBits_82E691F8 u;
    int one;
    int i;

    u.value = 1.0f;
    one = u.bits;
    for (i = 0; i < 0x1001; i++) {
        u.bits = (i << 11) | (one & 0x7f800000);
        lbl_83240200[i] = (float)fn_82F655D8(u.value, 0.4f);
    }
    for (i = 0; i < 0x1001; i++) {
        u.bits = (i << 11) | (one & 0x7f800000);
        lbl_83240200[0x1102 + i] = (float)fn_82F655D8(u.value, 0.08f);
    }
    for (i = 0; i < 0x100; i++) {
        u.bits = i << 23;
        lbl_83248610[i] = (float)fn_82F655D8(u.value, 0.4f);
    }
    for (i = 0; i < 0x100; i++) {
        u.bits = i << 23;
        lbl_83240200[0x1002 + i] = (float)fn_82F655D8(u.value, 0.08f);
    }
}
