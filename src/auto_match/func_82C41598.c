extern double cos(double);
extern double sin(double);

typedef struct {
    float sin_PIby4cSB;
    float cos_PIby4cSB;
    float sin_3PIby4cSB;
    float cos_3PIby4cSB;
    float sin_PIbycSB;
    float cos_PIbycSB;
    float sin_2PIbycSB;
    float cos_2PIbycSB;
    float sin_PIby2cSB;
    float cos_PIby2cSB;
    float two_sin_PIbycSB;
} SinCosTable;

typedef void (*PFNFFT)(void *pFFTInfo, float *data, int nLog2, int dir);

extern const SinCosTable *lbl_820FB718[];

int fn_82C41598(float *rgiCoef, float fltAfterScaleFactor, unsigned int *piMagnitude, int cSubbandAdjusted,
                PFNFFT pfnFFT, void *pFFTInfo)
{
    float *piCoefTop;
    float *piCoefBottom;
    float *piCoefBottomOut;
    float iTr;
    float iTi;
    float iTi2;
    float iBr;
    float iBi;
    float CR;
    float CI;
    float UR;
    float UI;
    float STEP;
    float CR1;
    float CI1;
    float CR2;
    float CI2;
    int iFFTSize;
    int i;
    int cSB;
    int nLog2SB;
    int fPowerOf2;
    double dScale;

    cSB = cSubbandAdjusted;
    iFFTSize = cSB / 2;
    nLog2SB = 0;
    while (((unsigned int)cSB >> nLog2SB) > 1) {
        nLog2SB++;
    }
    dScale = fltAfterScaleFactor;
    piCoefTop = rgiCoef;
    piCoefBottom = rgiCoef + cSB - 1;
    fPowerOf2 = (iFFTSize & (iFFTSize - 1)) == 0;
    piCoefBottomOut = rgiCoef + cSB - 1;

    if (cSB >= 64 && cSB <= 2048 && fPowerOf2) {
        const SinCosTable *pSinCosTable = lbl_820FB718[cSB >> 7];
        float fac = (float)dScale;
        CR = pSinCosTable->cos_PIby4cSB * fac;
        CI = -(pSinCosTable->sin_PIby4cSB * fac);
        CR1 = pSinCosTable->cos_3PIby4cSB * fac;
        CI1 = pSinCosTable->sin_3PIby4cSB * fac;
        STEP = -pSinCosTable->two_sin_PIbycSB;
        CR2 = pSinCosTable->cos_PIbycSB;
        CI2 = pSinCosTable->sin_PIbycSB;
    } else {
        double dSB = (double)cSB;
        double dA = (-1 / dSB) * 0.78539816339744830962;
        CR = (float)(cos(dA) * dScale);
        CI = (float)(sin(dA) * dScale);
        dA = 2.35619449019234492885 / cSB;
        CR1 = (float)(cos(dA) * dScale);
        CI1 = (float)(sin(dA) * dScale);
        dA = -3.14159265358979323846 / cSB;
        STEP = (float)(sin(dA) * 2.0);
        CR2 = (float)cos(dA);
        CI2 = STEP * -0.5f;
    }

    for (i = iFFTSize / 2; i > 0; i--) {
        iBr = *piCoefBottom;
        iTi = piCoefTop[1];
        *piCoefBottomOut = iTi;
        iTr = piCoefTop[0];
        piCoefTop[0] = iTr * CR - iBr * CI;
        piCoefTop[1] = iTr * CI + iBr * CR;
        UR = CR1 - STEP * CI;
        UI = CI1 + STEP * CR;
        CR1 = CR;
        CI1 = CI;
        CR = UR;
        CI = UI;
        piCoefTop += 2;
        piCoefBottom -= 2;
        piCoefBottomOut -= 2;
    }
    for (i = iFFTSize / 2; i > 0; i--) {
        iBr = piCoefTop[0];
        iBi = piCoefTop[1];
        piCoefTop[0] = iBr * CR - iBi * CI;
        piCoefTop[1] = iBi * CR + iBr * CI;
        UR = CR1 - STEP * CI;
        UI = CI1 + STEP * CR;
        CR1 = CR;
        CI1 = CI;
        CR = UR;
        CI = UI;
        piCoefTop += 2;
    }

    pfnFFT(pFFTInfo, rgiCoef, fPowerOf2 ? nLog2SB - 1 : iFFTSize, 0);

    piCoefTop = rgiCoef;
    piCoefBottom = rgiCoef + (cSB - 2);
    CR = 1.0f;
    CI = 0.0f;
    for (i = iFFTSize / 2; i > 0; i--) {
        iTr = piCoefTop[0];
        iTi2 = piCoefTop[1];
        iBi = piCoefBottom[0];
        iBr = piCoefBottom[1];
        piCoefTop[0] = iTr * CR - iTi2 * CI;
        piCoefBottom[1] = (-CI) * iTr - iTi2 * CR;
        UR = CR2 - STEP * CI;
        UI = CI2 + STEP * CR;
        CR2 = CR;
        CI2 = CI;
        CR = UR;
        CI = UI;
        piCoefTop[1] = iBi * CR + CI * iBr;
        piCoefBottom[0] = (-CI) * iBi + CR * iBr;
        piCoefTop += 2;
        piCoefBottom -= 2;
    }

    if (piMagnitude != 0) {
        *piMagnitude = 0;
    }
    return 0;
}
