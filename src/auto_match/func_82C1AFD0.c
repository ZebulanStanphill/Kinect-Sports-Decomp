extern double fn_82F64F30(double);
extern double cos(double);
extern double sin(double);

extern void fn_82C1AE70(float *keys, unsigned int *values, int count);

int fn_82C1AFD0(int nSrc, unsigned int srcMask, int nDst, unsigned int dstMask, float **matrix)
{
    float **self = matrix;
    int hr = 0;
    float speakerAngles[11];
    float dstAngles[32];
    float dstDiffs[32];
    unsigned int dstOrder[32];
    unsigned int srcOrder[32];
    float srcAngles[32];
    int i;
    int j;
    unsigned int mask;
    int bitIdx;
    float pi;
    int lastDst;
    float d0;

    speakerAngles[0] = 330.0f;
    speakerAngles[1] = 30.0f;
    speakerAngles[2] = 0.0f;
    speakerAngles[3] = 0.0f;
    speakerAngles[4] = 225.0f;
    speakerAngles[5] = 135.0f;
    speakerAngles[6] = 345.0f;
    speakerAngles[7] = 15.0f;
    speakerAngles[8] = 180.0f;
    speakerAngles[9] = 250.0f;
    speakerAngles[10] = 110.0f;

    if (nSrc < 1) {
        goto bad_arg;
    }
    if (nDst < 1) {
    bad_arg:
        hr = 0x80040000;
        goto exit;
    }

    for (i = 0; i < nDst; i++) {
        for (j = 0; j < nSrc; j++) {
            self[i][j] = 0.0f;
        }
    }

    if (nSrc == 5 && nDst == 5 &&
        ((srcMask == 0x607 && dstMask == 0x37) || (srcMask == 0x37 && dstMask == 0x607))) {
        self[0][0] = 1.0f;
        self[1][1] = 1.0f;
        self[2][2] = 1.0f;
        self[3][3] = 1.0f;
        self[4][4] = 1.0f;
        return 0;
    }

    pi = (float)fn_82F64F30(1.0) * 4.0f;

    mask = 1;
    bitIdx = 0;
    for (i = 0; i < nSrc; i++) {
        if ((mask & srcMask) == 0) {
            srcOrder[i] = i;
            do {
                bitIdx++;
                mask <<= 1;
                if (bitIdx > 10) {
                    goto fail;
                }
            } while ((mask & srcMask) == 0);
        } else {
            srcOrder[i] = i;
        }
        srcAngles[i] = speakerAngles[bitIdx];
        mask <<= 1;
        bitIdx++;
    }
    fn_82C1AE70(srcAngles, srcOrder, nSrc);

    mask = 1;
    bitIdx = 0;
    for (i = 0; i < nDst; i++) {
        if ((mask & dstMask) == 0) {
            dstOrder[i] = i;
            do {
                bitIdx++;
                mask <<= 1;
                if (bitIdx > 10) {
                    goto fail;
                }
            } while ((mask & dstMask) == 0);
        } else {
            dstOrder[i] = i;
        }
        dstAngles[i] = speakerAngles[bitIdx];
        mask <<= 1;
        bitIdx++;
    }
    fn_82C1AE70(dstAngles, dstOrder, nDst);

    lastDst = nDst - 1;
    for (i = 0; i < lastDst; i++) {
        dstDiffs[i] = dstAngles[i + 1] - dstAngles[i];
    }
    dstDiffs[nDst - 1] = dstAngles[0] - dstAngles[nDst - 1] + 360.0f;

    if (nSrc > 0) {
        d0 = dstAngles[0];
        for (i = 0; i < nSrc; i++) {
            float angle = srcAngles[i];
            int idxLow;
            int idxHigh;
            float theta;
            float wLow;
            float wHigh;

            j = 0;
            if (angle > d0) {
                do {
                    if (j >= nDst) {
                        break;
                    }
                    j++;
                } while (angle > dstAngles[j]);
            }
            if (j == 0) {
                idxLow = lastDst;
                idxHigh = 0;
            } else if (j > lastDst) {
                idxLow = lastDst;
                idxHigh = 0;
            } else {
                idxLow = j - 1;
                idxHigh = j;
            }
            angle -= dstAngles[idxLow];
            while (angle < 0.0f) {
                angle += 360.0f;
            }
            theta = (angle / dstDiffs[idxLow]) * pi * 0.5f;
            wLow = (float)cos(theta);
            if (wLow < 0.0f) {
                wLow = 0.0f;
            }
            wHigh = (float)sin(theta);
            if (wHigh < 0.0f) {
                wHigh = 0.0f;
            }
            if (nDst == 1) {
                wHigh = 1.0f;
                wLow = 1.0f;
            }
            {
                unsigned int rLow = dstOrder[idxLow];
                unsigned int rHigh = dstOrder[idxHigh];
                unsigned int col = srcOrder[i];
                self[rLow][col] = wLow;
                self[rHigh][col] = wHigh;
            }
        }
    }

    {
        float maxSum = 0.0f;
        for (i = 0; i < nDst; i++) {
            float sum = 0.0f;
            for (j = 0; j < nSrc; j++) {
                sum += self[i][j];
            }
            if (maxSum < sum) {
                maxSum = sum;
            }
        }
        if (maxSum <= 0.0f) {
        fail:
            hr = 0x80004005;
        } else {
            for (i = 0; i < nDst; i++) {
                for (j = 0; j < nSrc; j++) {
                    self[i][j] = (float)(int)((self[i][j] / maxSum) * 1000.0f + 0.5f) * 0.001f;
                }
            }
        }
    }

exit:
    return hr;
}
