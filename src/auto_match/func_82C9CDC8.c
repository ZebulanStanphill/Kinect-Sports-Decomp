#define ABS_VALUE(x) ((x) < 0 ? -(x) : (x))

void fn_82C9CDC8(unsigned char *pixels, int stride, int quant, int count)
{
    unsigned char *row4;
    unsigned char *row7;
    unsigned char *row3;
    unsigned char *row2;
    unsigned char *row1;
    int i;

    if (count <= 0) {
        return;
    }
    row4 = pixels - stride;
    row7 = pixels + stride * 2;
    row3 = pixels - stride * 2;
    row2 = pixels - stride * 3;
    row1 = pixels - stride * 4;
    for (i = 0; i < count; i++) {
        int p4 = *row4;
        int p5 = *pixels;
        int diff = p4 - p5;
        int clip = diff / 2;

        if (clip != 0) {
            int p3 = *row3;
            int p6 = pixels[stride];
            int p2 = *row2;
            int p1 = *row1;
            int a0 = ((p3 - p6 + 2) * 2 - diff * 5) >> 3;

            if (((a0 ^ clip) & 0x80000000) != 0) {
                int absA0 = ABS_VALUE(a0);

                if (absA0 < quant) {
                    int p7 = *row7;
                    int p8 = row7[stride];
                    int a1 = ((p1 - p4 + 2) * 2 + (p3 - p2) * 5) >> 3;
                    int a2 = ((p5 - p8 + 2) * 2 + (p7 - p6) * 5) >> 3;
                    int a3;

                    a1 = ABS_VALUE(a1);
                    a2 = ABS_VALUE(a2);
                    a3 = a2 < a1 ? a2 : a1;
                    if (a3 < absA0) {
                        int delta = (absA0 - a3) * 5 >> 3;
                        int absClip = ABS_VALUE(clip);

                        if (delta >= absClip) {
                            delta = absClip;
                        }
                        if (p4 < p5) {
                            delta = -delta;
                        }
                        *row4 = (unsigned char)(p4 - delta);
                        *pixels = (unsigned char)(p5 + delta);
                    }
                }
            }
        }
        pixels++;
        row7++;
        row4++;
        row3++;
        row2++;
        row1++;
    }
}
