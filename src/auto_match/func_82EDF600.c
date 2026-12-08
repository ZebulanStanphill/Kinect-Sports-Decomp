void fn_82EDF600(unsigned char *src0, unsigned char *src1, unsigned char *dst0, unsigned char *dst1,
                 int srcPitch, int dstPitch, int srcStep, int dstStep, int width, int height, int weight0,
                 int weight1)
{
    int mode = 0;
    int round = 0;
    int shift = 0;
    unsigned char *top0;
    unsigned char *bottom0;
    unsigned char *top1;
    unsigned char *bottom1;
    int y;
    int x;

    if (weight0 == 1 && weight1 == 1) {
        round = 1;
        shift = 1;
        mode = 11;
    } else if (weight0 == 3 && weight1 == 1) {
        mode = 31;
        shift = 2;
        round = 2;
    } else if (weight0 == 1 && weight1 == 3) {
        mode = 13;
        shift = 2;
        round = 2;
    }

    top0 = src0;
    bottom0 = src0 + srcPitch;
    top1 = src1;
    bottom1 = src1 + srcPitch;
    for (y = 0; y < (height >> 1); y++) {
        unsigned char *out0 = dst0;
        unsigned char *out1 = dst1;

        if (mode == 11) {
            for (x = 0; x < width; x++) {
                *out0 = (top0[x * srcStep] + bottom0[x * srcStep] + 1) >> 1;
                *out1 = (top1[x * srcStep] + bottom1[x * srcStep] + 1) >> 1;
                out0 += dstStep;
                out1 += dstStep;
            }
        } else if (mode == 31) {
            for (x = 0; x < width; x++) {
                *out0 = (top0[x * srcStep] * 3 + bottom0[x * srcStep] + 2) >> 2;
                *out1 = (top1[x * srcStep] * 3 + bottom1[x * srcStep] + 2) >> 2;
                out0 += dstStep;
                out1 += dstStep;
            }
        } else if (mode == 13) {
            for (x = 0; x < width; x++) {
                *out0 = (top0[x * srcStep] + bottom0[x * srcStep] * 3 + 2) >> 2;
                *out1 = (top1[x * srcStep] + bottom1[x * srcStep] * 3 + 2) >> 2;
                out0 += dstStep;
                out1 += dstStep;
            }
        } else {
            for (x = 0; x < width; x++) {
                *out0 = (top0[x * srcStep] * weight0 + bottom0[x * srcStep] * weight1 + round) >> shift;
                *out1 = (top1[x * srcStep] * weight0 + bottom1[x * srcStep] * weight1 + round) >> shift;
                out0 += dstStep;
                out1 += dstStep;
            }
        }
        top0 = bottom0 + srcPitch;
        top1 = bottom1 + srcPitch;
        bottom0 = top0 + srcPitch;
        bottom1 = top1 + srcPitch;
        dst0 += dstPitch;
        dst1 += dstPitch;
    }

    if (height & 1) {
        for (x = 0; x < width; x++) {
            dst0[x * dstStep] = top0[x * srcStep];
            dst1[x * dstStep] = top1[x * srcStep];
        }
    }
}
