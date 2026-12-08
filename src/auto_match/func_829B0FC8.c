/* Fits the two end points of a 6- or 8-step alpha ramp (block compression) to sixteen
   values in [0, 1]: start from the extremes, then refine both ends with Newton steps on
   the sum of squared errors. */
extern const float lbl_8200D4C0;    /* smallest range worth refining */
extern const float lbl_820540D4;    /* convergence threshold for the squared derivatives */
extern const float lbl_820540D8[8]; /* weight of the high end, 8 steps */
extern const float lbl_820540F8[8]; /* weight of the low end, 8 steps */
extern const float lbl_82054118[6]; /* weight of the high end, 6 steps */
extern const float lbl_82054130[6]; /* weight of the low end, 6 steps */

void fn_829B0FC8(float *outLow, float *outHigh, const float *points, unsigned int steps)
{
    const float *lowWeights;
    const float *highWeights;
    float low;
    float high;
    float lastStep;
    float scale;
    float values[8];
    unsigned int iteration;
    unsigned int i;

    lowWeights = steps == 6 ? lbl_82054130 : lbl_820540F8;
    highWeights = steps == 6 ? lbl_82054118 : lbl_820540D8;
    low = 1.0f;
    high = 0.0f;
    if (steps == 8) {
        for (i = 0; i < 16; i++) {
            if (points[i] < low) {
                low = points[i];
            }
            if (points[i] > high) {
                high = points[i];
            }
        }
    } else {
        for (i = 0; i < 16; i++) {
            if (points[i] < low && points[i] > 0.0f) {
                low = points[i];
            }
            if (points[i] > high && points[i] < 1.0f) {
                high = points[i];
            }
        }
        if (low == high) {
            high = 1.0f;
        }
    }
    lastStep = (float)(steps - 1);
    for (iteration = 0; iteration < 8; iteration++) {
        float dLow;
        float dHigh;
        float d2Low;
        float d2High;

        if (high - low < lbl_8200D4C0) {
            break;
        }
        scale = lastStep / (high - low);
        for (i = 0; i < steps; i++) {
            values[i] = lowWeights[i] * low + highWeights[i] * high;
        }
        if (steps == 6) {
            values[6] = 0.0f;
            values[7] = 1.0f;
        }
        dLow = 0.0f;
        dHigh = 0.0f;
        d2Low = 0.0f;
        d2High = 0.0f;
        for (i = 0; i < 16; i++) {
            float t = (points[i] - low) * scale;
            unsigned int step;

            if (t <= 0.0f) {
                step = (steps == 6 && points[i] <= low * 0.5f) ? 6 : 0;
            } else if (t >= lastStep) {
                step = (steps == 6 && points[i] >= (high + 1.0f) * 0.5f) ? 7 : steps - 1;
            } else {
                step = (int)(t + 0.5f);
            }
            if (step < steps) {
                float diff = values[step] - points[i];

                dLow += lowWeights[step] * diff;
                d2Low += lowWeights[step] * lowWeights[step];
                dHigh += highWeights[step] * diff;
                d2High += highWeights[step] * highWeights[step];
            }
        }
        if (d2Low > 0.0f) {
            low -= dLow / d2Low;
        }
        if (d2High > 0.0f) {
            high -= dHigh / d2High;
        }
        if (low > high) {
            float swap = low;
            low = high;
            high = swap;
        }
        if (dLow * dLow < lbl_820540D4 && dHigh * dHigh < lbl_820540D4) {
            break;
        }
    }
    *outLow = low < 0.0f ? 0.0f : (low > 1.0f ? 1.0f : low);
    *outHigh = high < 0.0f ? 0.0f : (high > 1.0f ? 1.0f : high);
}
