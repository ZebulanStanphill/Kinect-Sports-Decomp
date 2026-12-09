extern int fn_82C1AFD0(int nSrc, unsigned int srcMask, int nDst, unsigned int dstMask, float **matrix);
extern void fn_82C2EB00(unsigned int mask, unsigned int bit, short *outIndex);

int fn_82C1B730(int nSrc, unsigned int srcMask, int nDst, unsigned int dstMask, float **outMatrix,
                float **tempMatrix)
{
    int nSrcCopy = nSrc;
    int hr;
    short srcLfe = -1;
    short dstLfe = -1;
    unsigned int mask = 1;
    int cntSrc;
    int cntDst;
    int i;
    int j;
    int nSrcNoLfe;
    unsigned int srcMaskNoLfe;
    int nDstNoLfe;
    unsigned int dstMaskNoLfe;

    if (outMatrix == 0) {
    bad_arg:
        hr = 0x80040000;
        goto exit;
    }
    if (nSrc > 32)
        goto bad_arg;
    if (nSrcCopy < 1)
        goto bad_arg;
    if (nDst > 32)
        goto bad_arg;
    if (nDst < 1)
        goto bad_arg;
    if (srcMask == 0)
        goto bad_arg;
    if (dstMask == 0)
        goto bad_arg;
    if ((srcMask & ~0x7ffU) != 0) {
        hr = 0x80040000;
        goto exit;
    }
    if ((dstMask & ~0x7ffU) != 0) {
        hr = 0x80040000;
        goto exit;
    }

    cntDst = 0;
    cntSrc = 0;
    for (i = 0; i < 32; i++) {
        cntSrc += ((mask & srcMask) != 0);
        cntDst += ((mask & dstMask) != 0);
        mask <<= 1;
    }
    if (cntSrc != nSrcCopy) {
        goto invalid_arg;
    }
    if (cntDst != nDst) {
    invalid_arg:
        hr = 0x80070057;
        goto exit;
    }

    nSrcNoLfe = nSrcCopy;
    srcMaskNoLfe = srcMask;
    if (srcMask & 8) {
        srcMaskNoLfe = srcMask & ~8U;
        nSrcNoLfe = nSrcCopy - 1;
    }
    nDstNoLfe = nDst;
    dstMaskNoLfe = dstMask;
    if (dstMask & 8) {
        dstMaskNoLfe = dstMask & ~8U;
        nDstNoLfe = nDst - 1;
    }
    if (nSrcNoLfe < 1) {
        hr = 0x80040000;
        goto exit;
    }
    if (nDstNoLfe < 1) {
        hr = 0x80040000;
        goto exit;
    }

    hr = fn_82C1AFD0(nSrcNoLfe, srcMaskNoLfe, nDstNoLfe, dstMaskNoLfe, tempMatrix);
    if (hr < 0) {
        goto exit;
    }

    for (i = 0; i < nDst; i++) {
        for (j = 0; j < nSrcCopy; j++) {
            outMatrix[i][j] = 0.0f;
        }
    }

    fn_82C2EB00(srcMask, 8, &srcLfe);
    fn_82C2EB00(dstMask, 8, &dstLfe);

    if (srcLfe != -1 && dstLfe != -1) {
        outMatrix[dstLfe][srcLfe] = 1.0f;
        for (i = 0; i < dstLfe; i++) {
            for (j = 0; j < srcLfe; j++) {
                {
                    float *pElemElem = &outMatrix[i][j];
                    *pElemElem = tempMatrix[i][j];
                }
            }
            for (j = srcLfe + 1; j < nSrcCopy; j++) {
                {
                    float *pElemElem2 = &outMatrix[i][j];
                    *pElemElem2 = tempMatrix[i][j - 1];
                }
            }
        }
        for (i = dstLfe + 1; i < nDst; i++) {
            for (j = 0; j < srcLfe; j++) {
                outMatrix[i][j] = tempMatrix[i - 1][j];
            }
            for (j = srcLfe + 1; j < nSrcCopy; j++) {
                outMatrix[i][j] = tempMatrix[i - 1][j - 1];
            }
        }
    } else if (srcLfe == -1 && dstLfe != -1) {
        for (i = 0; i < dstLfe; i++) {
            for (j = 0; j < nSrcCopy; j++) {
                outMatrix[i][j] = tempMatrix[i][j];
            }
        }
        for (i = dstLfe + 1; i < nDst; i++) {
            for (j = 0; j < nSrcCopy; j++) {
                outMatrix[i][j] = tempMatrix[i - 1][j];
            }
        }
    } else if (srcLfe != -1 && dstLfe == -1) {
        for (i = 0; i < nDst; i++) {
            for (j = 0; j < srcLfe; j++) {
                outMatrix[i][j] = (tempMatrix[i][j] * (float)nDst) / ((float)nDst + 0.2f);
            }
            outMatrix[i][srcLfe] = 0.2f / ((float)nDst + 0.2f);
            for (j = srcLfe + 1; j < nSrcCopy; j++) {
                outMatrix[i][j] = (tempMatrix[i][j - 1] * (float)nDst) / ((float)nDst + 0.2f);
            }
        }
    } else {
        for (i = 0; i < nDst; i++) {
            for (j = 0; j < nSrcCopy; j++) {
                outMatrix[i][j] = tempMatrix[i][j];
            }
        }
    }

exit:
    return hr;
}
