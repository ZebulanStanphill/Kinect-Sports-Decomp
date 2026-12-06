extern double lbl_820FBB20;
extern int lbl_8215F5F8[5];
extern int lbl_8215F60C[5];
extern int lbl_8215F620[5];
extern int lbl_8215F634[5];
extern int lbl_8215F648[5];

#define I(off) (*(int *)((char *)p + (off)))
#define D(off) (*(double *)((char *)p + (off)))

int fn_82E829D0(void *p)
{
    int level;
    int mbs;
    int fps;
    int mbps;
    int rate;
    double peak;

    level = 0;
    if (I(0x6f4c) != 0) {
        level = 1;
    }
    fps = (int)(D(0x1e08) + lbl_820FBB20);
    mbs = ((I(0x320) + 15) >> 4) * ((I(0x31c) + 15) >> 4);
    mbps = mbs * fps;
    for (; level < 4; level++) {
        if (mbps <= lbl_8215F648[level]) {
            break;
        }
    }
    for (; level < 4; level++) {
        if (mbs <= lbl_8215F634[level]) {
            break;
        }
    }
    if (I(0x1dac) == 2) {
        if (I(0x1d94) < 3) {
            level += 2;
        } else if (I(0x1d94) < 8) {
            level += 1;
        }
        if (level > 4) {
            level = 4;
        }
    } else {
        if (I(0x1dac) == 3) {
            peak = D(0x1ed8);
            rate = (int)D(0x1ed0) * 10000;
            if (peak > D(0x1ed0) * 10.0) {
                rate = (int)(peak * 0.5) * I(0x1f00);
            }
        } else {
            rate = (int)(D(0x1ed0) * 0.5) * I(0x1f00);
        }
        rate = (rate + 1000) >> 10;
        for (; level < 4; level++) {
            if (rate < lbl_8215F620[level]) {
                break;
            }
        }
    }
    I(0x88c) = level;
    I(0x894) = lbl_8215F60C[level] << 11;
    if (fps < 1) {
        fps = 1;
    }
    I(0x898) = lbl_8215F5F8[level] * 125000 / fps;
    I(0x890) = 0;
    return level;
}
