extern void *fn_8265C940(unsigned int size, unsigned int tag);
extern void fn_8265C990(void *ptr, unsigned int tag);
extern int fn_82A5E338(int srcCh, int dstCh, float *srcAngles, float *dstAngles, float *matrix);
extern void *memset(void *dst, int val, unsigned int size);

int fn_82A5E850(int srcCh, int dstCh, unsigned int srcMask, unsigned int dstMask, float *matrix)
{
    int hr;
    int isDefault;
    float *srcAngles;
    float *dstAngles;
    float angles[11];
    unsigned int mask;
    unsigned int idx;
    int srcIdx;
    int dstIdx;

    if (srcCh == 0 || dstCh == 0) {
        return (int)0x80070057;
    }
    if (srcMask != 0) {
        unsigned int m = srcMask;
        int count = 0;
        while (m != 0) {
            count++;
            m &= m - 1;
        }
        if (srcCh != count) {
            return (int)0x80070057;
        }
    }
    if (dstMask != 0) {
        unsigned int m = dstMask;
        int count = 0;
        while (m != 0) {
            count++;
            m &= m - 1;
        }
        if (dstCh != count) {
            return (int)0x80070057;
        }
    }

    isDefault = ((srcMask == 0x3f || srcMask == 0x60f) && (dstMask == 0x3f || dstMask == 0x60f));
    if (srcMask == 0 || dstMask == 0) {
        isDefault = 1;
    }
    if (isDefault) {
        int n;
        int i;
        memset(matrix, 0, (unsigned int)(srcCh * dstCh) * 4);
        n = srcCh;
        if (dstCh < srcCh) {
            n = dstCh;
        }
        for (i = 0; i < n; i++) {
            matrix[(srcCh + 1) * i] = 1.0f;
        }
        return 0;
    }
    if (srcMask == 4) {
        matrix[0] = 1.0f;
        if (dstCh > 1) {
            matrix[1] = 1.0f;
            if (dstCh > 2) {
                int i;
                for (i = 2; i < dstCh; i++) {
                    matrix[i] = 0.0f;
                }
            }
        }
        return 0;
    }

    angles[0] = 330.0f;
    angles[1] = 30.0f;
    angles[2] = 0.0f;
    angles[3] = -360.0f;
    angles[4] = 225.0f;
    angles[5] = 135.0f;
    angles[6] = 345.0f;
    angles[7] = 15.0f;
    angles[8] = 180.0f;
    angles[9] = 250.0f;
    angles[10] = 110.0f;

    srcIdx = 0;
    dstIdx = 0;
    mask = 1;
    dstAngles = 0;
    srcAngles = (float *)fn_8265C940((unsigned int)srcCh * 4, 0x20970000);
    if (srcAngles == 0) {
        goto oom;
    }
    dstAngles = (float *)fn_8265C940((unsigned int)dstCh * 4, 0x20970000);
    if (dstAngles == 0) {
    oom:
        hr = (int)0x8007000e;
        goto cleanup;
    }
    for (idx = 0; idx < 11; idx++) {
        if ((mask & srcMask) != 0) {
            if (srcIdx == srcCh) {
                hr = (int)0x80070057;
                goto cleanup;
            }
            srcAngles[srcIdx++] = angles[idx];
        }
        if ((mask & dstMask) != 0) {
            if (dstIdx == dstCh) {
                hr = (int)0x80070057;
                goto cleanup;
            }
            dstAngles[dstIdx++] = angles[idx];
        }
        mask <<= 1;
    }
    for (; srcIdx < srcCh; srcIdx++) {
        srcAngles[srcIdx] = -360.0f;
    }
    for (; dstIdx < dstCh; dstIdx++) {
        dstAngles[dstIdx] = -360.0f;
    }

    hr = fn_82A5E338(srcCh, dstCh, srcAngles, dstAngles, matrix);
    if (hr >= 0) {
        int s = 0;
        int d;
        mask = 1;
        d = 0;
        for (idx = 0; idx < 11; idx++) {
            if (idx >= 11 || angles[idx] < 0.0f) {
                if ((mask & srcMask) != 0 && (mask & dstMask) != 0) {
                    matrix[d + s] = 1.0f;
                }
                if ((mask & srcMask) == 0 && (mask & dstMask) != 0) {
                    if ((mask & 8) == 0) {
                        hr = (int)0x80004001;
                        break;
                    }
                }
                if ((mask & srcMask) != 0 && (mask & dstMask) == 0) {
                    if ((mask & 8) == 0) {
                        hr = (int)0x80004001;
                        break;
                    }
                    if (srcCh == 1) {
                        int j;
                        for (j = 0; j < dstCh; j++) {
                            matrix[j] = 1.0f / (float)dstCh;
                        }
                    } else {
                        float scale = 1.0f / (float)(srcCh - 1);
                        int j;
                        for (j = 0; j < dstCh; j++) {
                            int i;
                            for (i = 0; i < srcCh; i++) {
                                if (i == s) {
                                    matrix[j * srcCh + i] = scale / ((float)dstCh + scale);
                                } else {
                                    float v = matrix[j * srcCh + i];
                                    matrix[j * srcCh + i] = (v * (float)dstCh) / ((float)dstCh + scale);
                                }
                            }
                        }
                    }
                }
            }
            if ((mask & srcMask) != 0) {
                s++;
            }
            if ((mask & dstMask) != 0) {
                d += srcCh;
            }
            mask <<= 1;
        }
    }

cleanup:
    fn_8265C990(srcAngles, 0x20970000);
    fn_8265C990(dstAngles, 0x20970000);
    return hr;
}
