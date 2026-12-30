/* Dequantizer table setup of a video decoder: for every step size 2..63 an
 * entry of the uniform and of the non-uniform table (plus its DC step size),
 * then the per-entry coefficient tables. */

typedef struct DQuant_82C95078 {
    int step;
    int offset;
    int stepPlusOffset;
    int negStepPlusOffset;
    int dcStep;
} DQuant_82C95078;

typedef struct DQuantCoef_82C95078 {
    int coef[16];
} DQuantCoef_82C95078;

typedef struct Decoder_82C95078 {
    char pad0[0xfd0];
    DQuant_82C95078 uniform[64];    /* 0xfd0 */
    DQuant_82C95078 nonUniform[64]; /* 0x14d0 */
    char pad19d0[0x10];
    DQuantCoef_82C95078 uniformCoef[64];    /* 0x19e0 */
    DQuantCoef_82C95078 nonUniformCoef[64]; /* 0x29e0 */
    int pad39e0;
    int smallDcStep; /* 0x39e4 */
    char pad39e8[0x3cb0 - 0x39e8];
    int version; /* 0x3cb0 */
} Decoder_82C95078;

extern void fn_82CAE770(DQuant_82C95078 *dq, DQuantCoef_82C95078 *coef);

void fn_82C95078(Decoder_82C95078 *dec)
{
    int i;
    int step;
    int qp;
    int offset;
    DQuant_82C95078 *dq;

    for (i = 1; i < 63; i++) {
        dq = &dec->uniform[i];
        step = i + 1;
        dq->step = step;
        dq->offset = 0;
        dq->stepPlusOffset = step;
        dq->negStepPlusOffset = -dq->stepPlusOffset;
        qp = step >> 1;
        if (qp <= 4) {
            dq->dcStep = 8;
            if (dec->smallDcStep != 0 && qp <= 2) {
                dq->dcStep = qp << 1;
            }
        } else {
            dq->dcStep = (qp >> 1) + 6;
        }
    }
    for (i = 1; i < 63; i++) {
        fn_82CAE770(&dec->uniform[i], &dec->uniformCoef[i]);
    }
    for (i = 1; i < 63; i++) {
        dq = &dec->nonUniform[i];
        step = i + 1;
        dq->step = step;
        if (dec->version >= 6) {
            dq->offset = step >> 1;
            dq->stepPlusOffset = dq->offset + step;
        } else {
            qp = step >> 1;
            offset = qp - (~qp & 1);
            dq->offset = offset;
            dq->stepPlusOffset = dq->offset + step;
        }
        qp = step >> 1;
        dq->negStepPlusOffset = -dq->stepPlusOffset;
        if (qp <= 4) {
            dq->dcStep = 8;
            if (dec->smallDcStep != 0 && qp <= 2) {
                dq->dcStep = qp << 1;
            }
        } else {
            dq->dcStep = (qp >> 1) + 6;
        }
    }
    for (i = 1; i < 63; i++) {
        fn_82CAE770(&dec->nonUniform[i], &dec->nonUniformCoef[i]);
    }
}
