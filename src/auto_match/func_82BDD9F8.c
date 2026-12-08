extern float lbl_83223F80[320];

extern void fn_82BE1368(void *context, void *output, float *input, float *buffer, int count);

int fn_82BDD9F8(void *context, void *output, const float *samples, float *history, int count, float *buffer)
{
    const float *inLo;
    const float *inHi;
    const float *winLo;
    const float *winHi;
    float *saved;
    float *folded;
    float *hist;
    float a0;
    float a1;
    float a2;
    float a3;
    float b0;
    float b1;
    float b2;
    float b3;
    float c0;
    float c1;
    float c2;
    float c3;
    float s0;
    float s1;
    float s2;
    float s3;
    int i;

    if ((count & 7) != 0 || count != 0x140) {
        return 4;
    }
    inLo = samples;
    inHi = samples + 319;
    winLo = lbl_83223F80;
    winHi = lbl_83223F80 + 319;
    hist = history + 159;
    saved = buffer + 159;
    folded = buffer + 160;
    a0 = inLo[0];
    a1 = inLo[1];
    a2 = inLo[2];
    a3 = inLo[3];
    b0 = inHi[0];
    b1 = inHi[-1];
    b2 = inHi[-2];
    b3 = inHi[-3];
    c0 = winLo[0];
    c1 = winLo[1];
    c2 = winLo[2];
    c3 = winLo[3];
    s0 = winHi[0];
    s1 = winHi[-1];
    s2 = winHi[-2];
    s3 = winHi[-3];
    for (i = 0; i < 39; i++) {
        saved[0] = hist[0];
        saved[-1] = hist[-1];
        saved[-2] = hist[-2];
        saved[-3] = hist[-3];
        saved -= 4;
        folded[0] = a0 * s0 - b0 * c0;
        folded[1] = a1 * s1 - b1 * c1;
        folded[2] = a2 * s2 - b2 * c2;
        folded[3] = a3 * s3 - b3 * c3;
        folded += 4;
        hist[0] = b0 * s0 + a0 * c0;
        hist[-1] = b1 * s1 + a1 * c1;
        hist[-2] = b2 * s2 + a2 * c2;
        hist[-3] = b3 * s3 + a3 * c3;
        hist -= 4;
        winLo += 4;
        winHi -= 4;
        inLo += 4;
        inHi -= 4;
        c0 = winLo[0];
        c1 = winLo[1];
        c2 = winLo[2];
        c3 = winLo[3];
        s0 = winHi[0];
        s1 = winHi[-1];
        s2 = winHi[-2];
        s3 = winHi[-3];
        a0 = inLo[0];
        a1 = inLo[1];
        a2 = inLo[2];
        a3 = inLo[3];
        b0 = inHi[0];
        b1 = inHi[-1];
        b2 = inHi[-2];
        b3 = inHi[-3];
    }
    saved[0] = hist[0];
    saved[-1] = hist[-1];
    saved[-2] = hist[-2];
    saved[-3] = hist[-3];
    folded[0] = a0 * s0 - b0 * c0;
    folded[1] = a1 * s1 - b1 * c1;
    folded[2] = a2 * s2 - b2 * c2;
    folded[3] = a3 * s3 - b3 * c3;
    hist[0] = b0 * s0 + a0 * c0;
    hist[-1] = b1 * s1 + a1 * c1;
    hist[-2] = b2 * s2 + a2 * c2;
    hist[-3] = b3 * s3 + a3 * c3;
    fn_82BE1368(context, output, buffer, buffer, 0x140);
    return 0;
}
