extern int __cdecl abs(int);

typedef struct MB_82CB1DF0 {
    unsigned int pad0 : 8;
    unsigned int quantIdx : 2; /* bits 8..9 -> (*mb >> 22) & 3 */
    unsigned int pad1 : 22;
} MB_82CB1DF0;

typedef struct Ctx_82CB1DF0 {
    unsigned char pad00[0xcc];
    int yPitch; /* 0xcc */
    int cPitch; /* 0xd0 */
    unsigned char padD4[0x18];
    int yRowAdvance; /* 0xec */
    unsigned char padF0[0x3c];
    int yStep; /* 0x12c */
    int cStep; /* 0x130 */
    unsigned char pad134[0x30];
    unsigned int *flagsPtr; /* 0x164 */
    unsigned char pad168[0x24];
    int useMbQuant; /* 0x18c */
    unsigned char pad190[0x554];
    int *dcCoeff; /* 0x6e4 */
    unsigned char pad6E8[0xac];
    int bias; /* 0x794 */
    unsigned char pad798[0x98];
    void *yTable; /* 0x830 */
    void *cTable; /* 0x834 */
    unsigned char pad838[0x32c];
    int defaultCQuant; /* 0xb64 */
    unsigned char padB68[8];
    int defaultYQuant; /* 0xb70 */
    unsigned char padB74[8];
    int cQuant[3]; /* 0xb7c */
    int yQuant[4]; /* 0xb88 */
    unsigned char padB98[0x4580];
    int errorFlag; /* 0x5118 */
} Ctx_82CB1DF0;

extern int fn_82C97A60(Ctx_82CB1DF0 *ctx, MB_82CB1DF0 *mb, unsigned char *pY, unsigned char *pU,
                       unsigned char *pV, int lo, int hi, int zero1, int zero2, int zero3, int zero4);
extern void fn_82CBD918(Ctx_82CB1DF0 *ctx, int *status, void *table, int count, int step);
extern int fn_82CAF338(Ctx_82CB1DF0 *ctx, int *quant, MB_82CB1DF0 *mb, unsigned char *dst, int pitch,
                       int blockIdx, short *dcBuf, short *pred, unsigned int predDir, int param11);

extern short *fn_82CAF7F8(Ctx_82CB1DF0 *ctx, short **tab, int a, int b, int c, unsigned int *out);

int fn_82CB1DF0(Ctx_82CB1DF0 *ctx, MB_82CB1DF0 *mb, unsigned char *pY, unsigned char *pU, unsigned char *pV,
                short *dcBuf, short **tab, int a, int b, int c, int param11)
{
    unsigned char *pYCur = pY;
    int status;
    unsigned int predDir;
    int cArr[4];
    int *cQuant;
    int *yQuant;
    unsigned int i;
    short *pred;
    short dc;

    if (ctx->errorFlag != 0) {
        *ctx->flagsPtr |= 4;
        return fn_82C97A60(ctx, mb, pYCur, pU, pV, (unsigned short)param11, param11 >> 16, 0, 0, 0, 0);
    }

    cArr[0] = c;
    cArr[1] = b;
    cArr[2] = a;
    cArr[3] = c;

    if (ctx->useMbQuant != 0) {
        unsigned int q = mb->quantIdx;
        cQuant = &ctx->cQuant[q];
        yQuant = &ctx->yQuant[q];
    } else {
        cQuant = &ctx->defaultCQuant;
        yQuant = &ctx->defaultYQuant;
    }

    for (i = 0; i < 4; i++) {
        int step;
        fn_82CBD918(ctx, &status, ctx->yTable, 0x77, ctx->yStep);
        if (status != 0) {
            return status;
        }
        pred = fn_82CAF7F8(ctx, tab, a, b, cArr[i], &predDir);
        dc = (short)(*pred + *ctx->dcCoeff);
        *dcBuf = dc;
        *ctx->dcCoeff = (int)dc * ctx->yStep;
        status = fn_82CAF338(ctx, yQuant, mb, pYCur, ctx->yPitch, i, dcBuf, pred, predDir, param11);
        if (status != 0) {
            return status;
        }
        step = (i != 1) ? 8 : ctx->yRowAdvance;
        pYCur += step;
        dcBuf += 16;
        tab += 6;
    }

    fn_82CBD918(ctx, &status, ctx->cTable, 0x77, ctx->cStep);
    if (status != 0) {
        return status;
    }
    pred = fn_82CAF7F8(ctx, tab, a, b, c, &predDir);
    dc = (short)(*pred + *ctx->dcCoeff);
    *dcBuf = dc;
    *ctx->dcCoeff = (int)dc * ctx->cStep;
    status = fn_82CAF338(ctx, cQuant, mb, pU, ctx->cPitch, 4, dcBuf, pred, predDir, param11);
    if (status != 0) {
        return status;
    }

    dcBuf += 16;
    fn_82CBD918(ctx, &status, ctx->cTable, 0x77, ctx->cStep);
    if (status != 0) {
        return status;
    }
    pred = fn_82CAF7F8(ctx, tab + 6, a, b, c, &predDir);
    dc = (short)(*pred + *ctx->dcCoeff);
    *dcBuf = dc;
    *ctx->dcCoeff = (int)dc * ctx->cStep;
    return fn_82CAF338(ctx, cQuant, mb, pV, ctx->cPitch, 5, dcBuf, pred, predDir, param11);
}
