extern void *fn_8265C940(unsigned size, unsigned tag);
extern void fn_8265C990(void *ptr, unsigned tag);
extern double fn_82F68918(double value);
extern double cos(double);
extern double sin(double);

static __forceinline void sortAngles_82A5E338(int count, float *angles, int *order)
{
    unsigned char changed;
    do {
        int i;
        changed = 0;
        for (i = 0; i < count - 1; i++) {
            if (angles[i] > angles[i + 1]) {
                float tmp = angles[i];
                int index;
                angles[i] = angles[i + 1];
                angles[i + 1] = tmp;
                index = order[i];
                order[i] = order[i + 1];
                order[i + 1] = index;
                changed = 1;
            }
        }
    } while (changed);
}

static __forceinline float wrap_82A5E338(float angle)
{
    return angle - (float)fn_82F68918(angle * (1.0f / 360.0f)) * 360.0f;
}

int fn_82A5E338(int srcCh, int dstCh, float *srcAngles, float *dstAngles, float *matrix)
{
    int result = 0;
    int *srcOrder, *dstOrder = 0;
    float *sums = 0;
    int i, j, firstSrc, firstDst, active;
    float peak;
    srcOrder = fn_8265C940(srcCh * sizeof(int), 0x20970000);
    if (!srcOrder)
        goto fail;
    dstOrder = fn_8265C940(dstCh * sizeof(int), 0x20970000);
    if (!dstOrder)
        goto fail;
    sums = fn_8265C940(dstCh * sizeof(float), 0x20970000);
    if (!sums) {
    fail:
        result = (int)0x8007000e;
        goto cleanup;
    }
    for (i = 0; i < srcCh; i++)
        srcOrder[i] = i;
    for (i = 0; i < dstCh; i++)
        dstOrder[i] = i;
    sortAngles_82A5E338(srcCh, srcAngles, srcOrder);
    sortAngles_82A5E338(dstCh, dstAngles, dstOrder);
    /* Negative angles designate channels outside the panning ring. */
    firstSrc = srcCh;
    firstDst = dstCh;
    for (i = 0; i < srcCh; i++) {
        if (srcAngles[i] >= 0.0f) {
            firstSrc = i;
            break;
        }
    }
    for (i = 0; i < dstCh; i++) {
        if (dstAngles[i] >= 0.0f) {
            firstDst = i;
            break;
        }
    }
    active = dstCh - firstDst;
    for (i = 0; i < dstCh; i++) {
        sums[i] = 0.0f;
        for (j = 0; j < srcCh; j++)
            matrix[i * srcCh + j] = 0.0f;
    }
    if (active <= 0)
        goto cleanup;
    for (i = firstSrc; i < srcCh; i++) {
        int left, right;
        float span, offset;
        j = firstDst;
        if (j < dstCh) {
            do {
                if (srcAngles[i] <= dstAngles[j])
                    break;
                j++;
            } while (j < dstCh);
        }
        right = (j - firstDst) % active + firstDst;
        left = (j - firstDst + active - 1) % active + firstDst;
        span = wrap_82A5E338(dstAngles[right] - dstAngles[left]);
        offset = wrap_82A5E338(srcAngles[i] - dstAngles[left]);
        if (left == right) {
            matrix[dstOrder[left] * srcCh + srcOrder[i]] = 1.0f;
            sums[dstOrder[left]] += 1.0f;
        } else {
            float fraction, a, b;
            int negative;
            if (span == 0.0f) {
                result = (int)0x80070057;
                goto cleanup;
            }
            fraction = offset / span;
            a = (float)cos(fraction * 1.57079632675);
            negative = a < 0.0f;
            if (negative)
                a = 0.0f;
            b = (float)sin(fraction * 1.57079632675);
            if (b < 0.0f)
                b = 0.0f;
            if (dstCh == 1)
                a = b = 1.0f;
            matrix[dstOrder[left] * srcCh + srcOrder[i]] = a;
            matrix[dstOrder[right] * srcCh + srcOrder[i]] = b;
            sums[dstOrder[left]] += a;
            sums[dstOrder[right]] += b;
        }
    }
    peak = 0.0f;
    for (i = 0; i < dstCh; i++)
        if (sums[i] > peak)
            peak = sums[i];
    if (peak != 0.0f) {
        for (i = 0; i < dstCh; i++) {
            for (j = 0; j < srcCh; j++) {
                float *gain = &matrix[i * srcCh + j];
                *gain = (int)((1.0f / peak) * *gain * 1000.0f + 0.5f) * 0.001f;
            }
        }
    }
cleanup:
    fn_8265C990(srcOrder, 0x20970000);
    fn_8265C990(dstOrder, 0x20970000);
    fn_8265C990(sums, 0x20970000);
    return result;
}
