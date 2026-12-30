extern unsigned char lbl_83219D50[];
extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int tag, int flags);
extern void fn_82A4F4E0(void *ptr);
extern double fn_82F68918(double x);
extern double cos(double x);
extern double sin(double x);

static __forceinline void *AllocArray(int count)
{
    unsigned int bytes = ((unsigned int)count <= 0x3fffffffu) ? ((unsigned int)count * 4u) : 0xffffffffu;
    return fn_82A3FF60(lbl_83219D50, bytes, 0x2097000a, 0);
}

int fn_82A4E008(int srcCount, int dstCount, float *srcAngles, float *dstAngles, float *matrix)
{
    int hr = 0;
    int *srcOrder;
    int *dstOrder = 0;
    float *dstSums = 0;
    int i;
    int j;
    unsigned char swapped;
    int srcStart;
    int dstStart;
    int validDst;

    srcOrder = (int *)AllocArray(srcCount);
    if (srcOrder == 0) {
        hr = 0x8007000e;
        goto done;
    }

    dstOrder = (int *)AllocArray(dstCount);
    if (dstOrder != 0) {
        dstSums = (float *)AllocArray(dstCount);
    }
    if (dstSums == 0) {
        hr = 0x8007000e;
        goto cleanup;
    }

    for (i = 0; i < srcCount; i++) {
        srcOrder[i] = i;
    }
    for (i = 0; i < dstCount; i++) {
        dstOrder[i] = i;
    }

    do {
        swapped = 0;
        for (i = 0; i < srcCount - 1; i++) {
            if (srcAngles[i] > srcAngles[i + 1]) {
                float tf = srcAngles[i];
                int ti;
                srcAngles[i] = srcAngles[i + 1];
                srcAngles[i + 1] = tf;
                ti = srcOrder[i];
                srcOrder[i] = srcOrder[i + 1];
                srcOrder[i + 1] = ti;
                swapped = 1;
            }
        }
    } while (swapped);

    do {
        swapped = 0;
        for (i = 0; i < dstCount - 1; i++) {
            if (dstAngles[i] > dstAngles[i + 1]) {
                float tf = dstAngles[i];
                int ti;
                dstAngles[i] = dstAngles[i + 1];
                dstAngles[i + 1] = tf;
                ti = dstOrder[i];
                dstOrder[i] = dstOrder[i + 1];
                dstOrder[i + 1] = ti;
                swapped = 1;
            }
        }
    } while (swapped);

    srcStart = srcCount;
    dstStart = dstCount;
    for (i = 0; i < srcCount; i++) {
        if (srcAngles[i] >= 0.0f) {
            srcStart = i;
            break;
        }
    }
    for (i = 0; i < dstCount; i++) {
        if (dstAngles[i] >= 0.0f) {
            dstStart = i;
            break;
        }
    }

    validDst = dstCount - dstStart;
    {
        int d2, s2;
        for (d2 = 0; d2 < dstCount; d2++) {
            dstSums[d2] = 0.0f;
            for (s2 = 0; s2 < srcCount; s2++) {
                matrix[d2 * srcCount + s2] = 0.0f;
            }
        }
    }

    if (validDst > 0) {
        float maxSum;
        for (i = srcStart; i < srcCount; i++) {
            int d;
            int rel;
            int right;
            int left;
            float span;
            float delta;

            for (d = dstStart; d < dstCount; d++) {
                if (srcAngles[i] <= dstAngles[d]) {
                    break;
                }
            }
            rel = d - dstStart;
            right = (rel % validDst) + dstStart;
            left = (((d - dstStart) + validDst - 1) % validDst) + dstStart;

            span = dstAngles[right] - dstAngles[left];
            span -= (float)fn_82F68918(span / 360.0f) * 360.0f;
            delta = srcAngles[i] - dstAngles[left];
            delta -= (float)fn_82F68918(delta / 360.0f) * 360.0f;

            if (left == right) {
                matrix[dstOrder[left] * srcCount + srcOrder[i]] = 1.0f;
                dstSums[dstOrder[left]] += 1.0f;
            } else {
                float ratio;
                float gainL;
                float gainR;

                if (span == 0.0f) {
                    hr = 0x80070057;
                    goto cleanup;
                }
                ratio = delta / span;
                gainL = (float)cos(ratio * 1.57079632675);
                if (gainL < 0.0f) {
                    gainL = 0.0f;
                }
                gainR = (float)sin(ratio * 1.57079632675);
                if (gainR < 0.0f) {
                    gainR = 0.0f;
                }
                if (dstCount == 1) {
                    gainR = 1.0f;
                    gainL = 1.0f;
                }
                matrix[dstOrder[left] * srcCount + srcOrder[i]] = gainL;
                matrix[dstOrder[right] * srcCount + srcOrder[i]] = gainR;
                dstSums[dstOrder[left]] += gainL;
                dstSums[dstOrder[right]] += gainR;
            }
        }

        maxSum = 0.0f;
        for (i = 0; i < dstCount; i++) {
            if (dstSums[i] > maxSum) {
                maxSum = dstSums[i];
            }
        }
        if (maxSum != 0.0f) {
            for (i = 0; i < dstCount; i++) {
                for (j = 0; j < srcCount; j++) {
                    matrix[i * srcCount + j] =
                        (float)(int)(matrix[i * srcCount + j] / maxSum * 1000.0f + 0.5f) * 0.001f;
                }
            }
        }
    }

cleanup:
    fn_82A4F4E0(srcOrder);
    if (dstOrder != 0) {
        fn_82A4F4E0(dstOrder);
    }
    if (dstSums != 0) {
        fn_82A4F4E0(dstSums);
    }
done:
    return hr;
}
