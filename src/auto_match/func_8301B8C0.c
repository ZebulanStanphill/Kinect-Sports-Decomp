#include "xdk/vectorintrinsics.h"

extern int fn_82FF5D28();

unsigned int fn_8301B8C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r7, r8, r9, r10, r11, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    r31 = r4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (40))));
    r30 = r5;
    r10 = r4 + (36);
    r8 = r9 - r11;
    r3 = 2;
    r7 = (unsigned int)((int)r8 >> 2);
    if (((r7) >= (8))) goto L_8301B968;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r29 = 40;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (r9))) goto L_8301B920;
L_8301B908:
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r8) == (r30))) goto L_8301B920;
    r11 = r11 + (4);
    if (((r11) != (r9))) goto L_8301B908;
L_8301B920:
    r9 = r9 - r11;
    r8 = (unsigned int)(0 - (int)r9);
    r5 = (r6 & r11);
    if (((r5) != (0))) goto L_8301B964;
    r3 = r10;
    r3 = (unsigned int)fn_82FF5D28(r3);
    if (((r3) == (0))) goto L_8301B964;
    *(unsigned int *)((r3)) = (unsigned int)(r30);
    r3 = 1;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (49))));
    r11 = r11 + (1);
    *(unsigned char *)(((char *)(r31) + (49))) = (unsigned char)(r11);
    return r3;
L_8301B964:
    r3 = r29;
L_8301B968:
    return r3;
}
