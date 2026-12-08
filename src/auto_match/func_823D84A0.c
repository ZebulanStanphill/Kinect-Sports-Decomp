#include "xdk/vectorintrinsics.h"

extern void fn_823CCA90();
extern int fn_823CCFA0();
extern int fn_823CD4D8();

double fn_823D84A0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v127;

    *(double *)((stack + (-48))) = (double)(f31);
    r31 = r3;
    v127 = v1;
    r30 = r4;
    f31 = f2;
    r28 = r6;
    r7 = r9;
    r29 = r10;
    if (((r5) == (2))) goto L_823D8568;
    if (((r5) == (3))) goto L_823D8550;
    if (((r5) == (4))) goto L_823D8510;
    if (((r5) == (5))) goto L_823D8530;
    if (((r5) != (6))) goto L_823D8560;
    r8 = r10;
    r5 = r6;
    r3 = (unsigned int)fn_823CD4D8(r5);
    if (((r3) != (0))) goto L_823D8560;
L_823D8510:
    v1 = v127;
    r7 = r29;
    r5 = r28;
    f1 = f31;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_823CCFA0(r3, r4, r5);
    goto L_823D8580;
L_823D8530:
    v1 = v127;
    r8 = r29;
    r5 = r28;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_823CD4D8(r3, r4, r5);
    if (((r3) != (0))) goto L_823D8560;
L_823D8550:
    r5 = r29;
    r4 = r30;
    r3 = r31;
    fn_823CCA90(r3, r4, r5);
L_823D8560:
    r3 = 1;
    goto L_823D8580;
L_823D8568:
    v1 = v127;
    r8 = r29;
    r5 = r28;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_823CD4D8(r3, r4, r5);
L_823D8580:
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
}
