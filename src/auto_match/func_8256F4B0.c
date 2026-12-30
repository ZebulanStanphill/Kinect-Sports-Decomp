#include "xdk/vectorintrinsics.h"

typedef struct Cloth_8256F4B0 {
    __vector4 pad00;
    __vector4 corner00; /* 0x10 */
    __vector4 corner01; /* 0x20 */
    __vector4 corner10; /* 0x30 */
    __vector4 corner11; /* 0x40 */
    __vector4 *grid;    /* 0x50 */
    unsigned int pad54[5];
    int width;  /* 0x68 */
    int height; /* 0x6c */
} Cloth_8256F4B0;

extern const float lbl_821924E8[];
extern const float lbl_821CA45C[];
extern __vector4 lbl_8329EA00;

static __forceinline __vector4 SplatFloat(const float *f)
{
    return __vspltw(__lvlx(f, 0), 0);
}

static __forceinline __vector4 SplatVal(float f)
{
    return __vspltw(__lvlx(&f, 0), 0);
}

static __forceinline __vector4 ReplicateHalf(const float *f)
{
    __vector4 v = __lvlx(f, 0);
    __vector4 t = __vrlimi(v, v, 0x4, 3);
    return __vrlimi(t, t, 0x3, 2);
}

static __forceinline __vector4 RelaxEdge(__vector4 a, __vector4 wA, __vector4 *pB, __vector4 restSq,
                                         __vector4 negHalf)
{
    __vector4 b = *pB;
    __vector4 diff = __vsubfp(b, a);
    __vector4 d2 = __vmsum3fp(diff, diff);
    __vector4 wB = __vspltw(b, 3);
    __vector4 mask = lbl_8329EA00;
    __vector4 k = __vmaddfp(__vrefp(__vaddfp(d2, restSq)), restSq, negHalf);
    __vector4 delta = __vmulfp(diff, k);
    __vector4 newA = __vsubfp(a, __vmulfp(wA, delta));
    *pB = __vsel(__vmaddfp(wB, delta, b), b, mask);
    return newA;
}

void fn_8256F4B0(Cloth_8256F4B0 *self)
{
    int width = self->width;
    int height = self->height;
    float fw = (float)width;
    float fh = (float)height;
    __vector4 *row0 = self->grid;
    __vector4 *p10 = row0 + 1;
    int rows = height - 1;
    int cols = width - 1;
    unsigned int maskArr[4];
    float invH;
    float invW;
    __vector4 vInvH;
    __vector4 vNegHalf;
    __vector4 c00 = self->corner00;
    __vector4 c10 = self->corner10;
    __vector4 c01 = self->corner01;
    __vector4 c11 = self->corner11;
    __vector4 dRight = __vsubfp(c11, c10);
    __vector4 stepRight;
    __vector4 stepLeft;
    __vector4 curLeft;
    __vector4 curRight;
    __vector4 *p01;
    __vector4 *p11;

    maskArr[3] = 0xffffffffu;
    maskArr[1] = 0;
    maskArr[2] = 0;
    maskArr[0] = 0;

    curRight = c10;
    invH = lbl_821CA45C[1] / fh;
    vInvH = SplatVal(invH);
    invW = lbl_821CA45C[1] / fw;

    stepRight = __vmulfp(dRight, vInvH);
    vNegHalf = ReplicateHalf(&lbl_821924E8[0xd8 / 4]);

    curLeft = c00;
    p01 = row0 + width;
    p11 = p01 + 1;
    stepLeft = __vmulfp(__vsubfp(c01, c00), vInvH);

    if (rows > 0) {
        __vector4 vInvW = SplatFloat(&invW);
        __vector4 stepX = __vmulfp(__vsubfp(c10, c00), vInvW);

        do {
            __vector4 curTop = curLeft;
            __vector4 prevStepX = stepX;
            __vector4 restHorizSq;
            __vector4 curBot;
            curLeft = __vaddfp(curLeft, stepLeft);
            curRight = __vaddfp(curRight, stepRight);
            restHorizSq = __vmsum3fp(prevStepX, prevStepX);
            curBot = curLeft;
            stepX = __vmulfp(__vsubfp(curRight, curLeft), vInvW);

            if (cols > 0) {
                int x = width - 1;
                do {
                    __vector4 q00 = *row0;
                    __vector4 w00 = __vspltw(q00, 3);
                    __vector4 dVert = __vsubfp(curBot, curTop);
                    __vector4 restVertSq = __vmsum3fp(dVert, dVert);
                    __vector4 dDiag;
                    __vector4 restDiagSq;
                    curBot = __vaddfp(curBot, stepX);
                    dDiag = __vsubfp(curBot, curTop);
                    curTop = __vaddfp(curTop, prevStepX);
                    restDiagSq = __vmsum3fp(dDiag, dDiag);

                    q00 = RelaxEdge(q00, w00, p10++, restHorizSq, vNegHalf);
                    q00 = RelaxEdge(q00, w00, p01++, restVertSq, vNegHalf);
                    q00 = RelaxEdge(q00, w00, p11++, restDiagSq, vNegHalf);

                    *row0 = __vsel(q00, *row0, *(__vector4 *)maskArr);
                    row0++;
                } while (--x != 0);
            }
            row0++;
            p10++;
            p01++;
            p11++;
        } while (--rows != 0);
    }
}
