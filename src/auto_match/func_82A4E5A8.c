extern void *memset(void *dst, int val, unsigned int size);
extern void *fn_82A3FF60(void *heap, unsigned int size, unsigned int tag, int zero);
extern int fn_82A4E008(int srcCount, int dstCount, float *srcAngles, float *dstAngles, float *matrix);
extern void fn_82A4F4E0(void *ptr);
extern unsigned char lbl_83219D50[];

static __forceinline int PopCount_82A4E5A8(unsigned int mask)
{
    int count = 0;

    while (mask != 0) {
        count++;
        mask &= mask - 1;
    }
    return count;
}

int fn_82A4E5A8(int srcCount, int dstCount, unsigned int srcMask, unsigned int dstMask, float *matrix)
{
    int isDefault;
    int i;

    if (srcCount == 0 || dstCount == 0) {
        return (int)0x80070057u;
    }
    if (srcMask != 0 && srcCount != PopCount_82A4E5A8(srcMask)) {
        return (int)0x80070057u;
    }
    if (dstMask != 0 && dstCount != PopCount_82A4E5A8(dstMask)) {
        return (int)0x80070057u;
    }

    isDefault = ((srcMask == 0x3fu || srcMask == 0x60fu) && (dstMask == 0x3fu || dstMask == 0x60fu));
    if (srcMask == 0 || dstMask == 0) {
        isDefault = 1;
    }

    if (isDefault) {
        int minCount;

        memset(matrix, 0, (unsigned int)(srcCount * dstCount) * sizeof(float));
        minCount = srcCount;
        if (dstCount < srcCount) {
            minCount = dstCount;
        }
        for (i = 0; i < minCount; i++) {
            matrix[(srcCount + 1) * i] = 1.0f;
        }
        return 0;
    }

    if (srcMask == 4u) {
        matrix[0] = 1.0f;
        if (dstCount > 1) {
            matrix[1] = 1.0f;
            for (i = 2; i < dstCount; i++) {
                matrix[i] = 0.0f;
            }
        }
        return 0;
    }

    {
        float angles[11];
        float *srcAngles;
        float *dstAngles;
        int srcIdx = 0;
        int dstIdx = 0;
        unsigned int bit = 1u;
        int hr;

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

        srcAngles = (float *)fn_82A3FF60(
            lbl_83219D50, (unsigned int)srcCount <= 0x3fffffffu ? (unsigned int)srcCount * 4u : 0xffffffffu,
            0x2097000au, 0);
        if (srcAngles == 0) {
            hr = (int)0x8007000eu;
            goto done;
        }

        dstAngles = (float *)fn_82A3FF60(
            lbl_83219D50, (unsigned int)dstCount <= 0x3fffffffu ? (unsigned int)dstCount * 4u : 0xffffffffu,
            0x2097000au, 0);
        if (dstAngles == 0) {
            hr = (int)0x8007000eu;
            goto cleanup;
        }

        for (i = 0; (unsigned int)i < 11u; i++) {
            if ((bit & srcMask) != 0) {
                if (srcIdx == srcCount) {
                    hr = (int)0x80070057u;
                    goto cleanup;
                }
                srcAngles[srcIdx++] = angles[i];
            }
            if ((bit & dstMask) != 0) {
                if (dstIdx == dstCount) {
                    hr = (int)0x80070057u;
                    goto cleanup;
                }
                dstAngles[dstIdx++] = angles[i];
            }
            bit <<= 1;
        }

        for (; srcIdx < srcCount; srcIdx++) {
            srcAngles[srcIdx] = -360.0f;
        }
        for (; dstIdx < dstCount; dstIdx++) {
            dstAngles[dstIdx] = -360.0f;
        }

        hr = fn_82A4E008(srcCount, dstCount, srcAngles, dstAngles, matrix);
        if (hr >= 0) {
            int sCol;
            int dRow;

            sCol = 0;
            bit = 1u;
            dRow = 0;
            for (i = 0; (unsigned int)i < 11u; i++) {
                if ((unsigned int)i >= 11u || angles[i] < 0.0f) {
                    if ((bit & srcMask) != 0 && (bit & dstMask) != 0) {
                        matrix[dRow + sCol] = 1.0f;
                    }
                    if ((bit & srcMask) == 0 && (bit & dstMask) != 0) {
                        if ((bit & 8u) == 0) {
                            hr = (int)0x80004001u;
                            break;
                        }
                    }
                    if ((bit & srcMask) != 0 && (bit & dstMask) == 0) {
                        if ((bit & 8u) == 0) {
                            hr = (int)0x80004001u;
                            break;
                        }
                        if (srcCount == 1) {
                            int d;
                            for (d = 0; d < dstCount; d++) {
                                matrix[d] = 1.0f / (float)dstCount;
                            }
                        } else {
                            float inv = 1.0f / (float)(srcCount - 1);
                            int d;
                            for (d = 0; d < dstCount; d++) {
                                int s;
                                for (s = 0; s < srcCount; s++) {
                                    if (s == sCol) {
                                        matrix[d * srcCount + s] = inv / ((float)dstCount + inv);
                                    } else {
                                        matrix[d * srcCount + s] =
                                            (matrix[d * srcCount + s] * (float)dstCount) /
                                            ((float)dstCount + inv);
                                    }
                                }
                            }
                        }
                    }
                }
                if ((bit & srcMask) != 0) {
                    sCol++;
                }
                if ((bit & dstMask) != 0) {
                    dRow += srcCount;
                }
                bit <<= 1;
            }
        }

    cleanup:
        fn_82A4F4E0(srcAngles);
        if (dstAngles != 0) {
            fn_82A4F4E0(dstAngles);
        }
    done:
        return hr;
    }
}
