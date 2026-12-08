#define ABS_VALUE(x) ((x) < 0 ? -(x) : (x))

extern const signed char lbl_820FDE78[4];

void fn_82C9D938(unsigned char *pixels, int stride, int quant, int count)
{
    int segment;

    for (segment = count >> 2; segment > 0; segment--) {
        int k;

        pixels += 2;
        for (k = 0; k < 4; k++) {
            unsigned char *above1 = pixels - stride;
            unsigned char *above2 = above1 - stride;
            unsigned char *above3 = above2 - stride;
            unsigned char *above4 = above3 - stride;
            unsigned char *below1 = pixels + stride;
            unsigned char *below2 = below1 + stride;
            int p5 = pixels[0];
            int p6 = *below1;
            int p4 = *above1;
            int p3 = *above2;
            int p2 = *above3;
            int p1 = *above4;
            int diff = p4 - p5;
            int clip = diff / 2;
            int a0;
            int absA0;

            if (clip != 0) {
                a0 = ((p3 - p6 + 2) * 2 - diff * 5) >> 3;
                absA0 = ABS_VALUE(a0);
                if (absA0 < quant) {
                    int p8 = below2[stride];
                    int p7 = *below2;
                    int a1 = ((p1 - p4 + 2) * 2 + (p3 - p2) * 5) >> 3;
                    int a2 = ((p5 - p8 + 2) * 2 + (p7 - p6) * 5) >> 3;
                    int a3;

                    a1 = ABS_VALUE(a1);
                    a2 = ABS_VALUE(a2);
                    a3 = a2 < a1 ? a2 : a1;
                    if (a3 < absA0) {
                        if (((a0 ^ clip) & 0x80000000) != 0) {
                            int delta = (absA0 - a3) * 5 >> 3;
                            int absClip = ABS_VALUE(clip);

                            if (delta >= absClip) {
                                delta = absClip;
                            }
                            if (p4 < p5) {
                                delta = -delta;
                            }
                            *above1 = (unsigned char)(p4 - delta);
                            *pixels = (unsigned char)(p5 + delta);
                        }
                        pixels += lbl_820FDE78[k];
                        continue;
                    }
                }
            }
            if (k == 0) {
                pixels += 2;
                break;
            }
            pixels += lbl_820FDE78[k];
        }
    }
}
