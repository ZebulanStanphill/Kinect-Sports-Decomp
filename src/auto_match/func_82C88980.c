extern int lbl_83231E34;

#define SCALE(dc, k) (((dc) * (k) + 0x8000) >> 16)

void fn_82C88980(short *block, int mode, int dc)
{
    int a, b;
    if (mode == 0) {
        a = SCALE(dc, 0xee3);
        block[1] -= a;
        b = SCALE(dc, 0x1e7);
        block[2] -= b;
        block[16] -= b;
        b = SCALE(dc, 0x1fa);
        block[3] -= b;
        block[24] -= b;
        b = SCALE(dc, 0x87);
        block[11] += b;
        block[8] -= a;
        block[10] += b;
        block[4] -= b;
        block[32] -= b;
        block[17] += b;
        block[25] += b;
        a = SCALE(dc, 0xad);
        block[5] -= a;
        block[40] -= a;
        a = SCALE(dc, 0x3d);
        block[6] -= a;
        block[48] -= a;
        block[13] += a;
        block[41] += a;
        a = SCALE(dc, 0x2a);
        block[7] -= a;
        block[56] -= a;
        block[12] += a;
        block[36] += a;
        block[33] += a;
        block[9] += SCALE(dc, 0x43c);
    } else {
        int shift = ((mode == 2) ^ lbl_83231E34) ? 0 : 3;
        block[1 << shift] -= SCALE(dc, 0x187d);
        block[3 << shift] -= SCALE(dc, 0x2c4);
        block[5 << shift] -= SCALE(dc, 0xac);
        block[7 << shift] -= SCALE(dc, 0x49);
    }
}
