#include "xdk/vectorintrinsics.h"

void fn_82825030(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[64];
    unsigned int r11, r27, r28, r29, r30, r31;

    r28 = r3;
    goto L_828250B0;
L_82825040:
    r11 = (unsigned int)((int)r11 >> 1);
    r11 = r11;
    r29 = r11 + r8;
    r11 = (r29 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r3 = r5 - r11;
    if (((int)(r3) < (int)(r7))) goto L_82825064;
    r3 = r7;
L_82825064:
    r31 = r6;
    r11 = r11 + r4;
    r30 = 0;
    if (((r3) == (0))) goto L_8282509C;
    r3 = r11 + r3;
L_8282507C:
    r30 = (unsigned int)(*(const unsigned char *)((r11)));
    r27 = (unsigned int)(*(const unsigned char *)((r31)));
    r30 = r30 - r27;
    if (((r30) != (0))) goto L_8282509C;
    r11 = r11 + (1);
    r31 = r31 + (1);
    if (((r11) != (r3))) goto L_8282507C;
L_8282509C:
    if (((int)(r30) >= (int)(0))) goto L_828250AC;
    r8 = r29;
    goto L_828250B0;
L_828250AC:
    r9 = r29;
L_828250B0:
    r11 = r9 - r8;
    if (((int)(r11) >= (int)(2))) goto L_82825040;
    r11 = (r8 << 2);
    r31 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r3 = r5 - r11;
    if (((int)(r3) <= (int)(0))) goto L_828250F8;
L_828250D0:
    if (((int)(r31) >= (int)(r7))) goto L_828250F8;
    r30 = r11 + r31;
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r6))));
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r30) + (int)(r4))));
    if (((r30) != (r29))) goto L_828250F8;
    r31 = r31 + (1);
    if (((int)(r31) < (int)(r3))) goto L_828250D0;
L_828250F8:
    r3 = (r9 << 2);
    r11 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r3) + (int)(r28))));
    r30 = r5 - r3;
    if (((int)(r30) <= (int)(0))) goto L_82825134;
L_8282510C:
    if (((int)(r11) >= (int)(r7))) goto L_82825134;
    r29 = r3 + r11;
    r27 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r6))));
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r29) + (int)(r4))));
    if (((r29) != (r27))) goto L_82825134;
    r11 = r11 + (1);
    if (((int)(r11) < (int)(r30))) goto L_8282510C;
L_82825134:
    if (((int)(r31) <= (int)(r11))) goto L_82825144;
    r9 = r8;
    r11 = r31;
L_82825144:
    r8 = (r9 << 2);
    r8 = r8 + r28;
    r3 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((int)(r3) >= (int)(r10))) goto L_82825218;
    r31 = r9;
    r11 = r8;
L_82825160:
    if (((int)(r31) <= (int)(0))) goto L_82825178;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (-4))));
    r11 = (unsigned int)(((char *)(r11) + (-4)));
    r31 = r31 + (-1);
    if (((int)(r3) < (int)(r10))) goto L_82825160;
L_82825178:
    if (((int)(r9) >= (int)(r5))) goto L_82825190;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r8 = (unsigned int)(((char *)(r8) + (4)));
    r9 = r9 + (1);
    if (((int)(r11) < (int)(r10))) goto L_82825178;
L_82825190:
    r11 = (r31 << 2);
    r3 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r10 = r5 - r11;
    if (((int)(r10) <= (int)(0))) goto L_828251CC;
L_828251A4:
    if (((int)(r3) >= (int)(r7))) goto L_828251CC;
    r8 = r11 + r3;
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r3) + (int)(r6))));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r4))));
    if (((r8) != (r30))) goto L_828251CC;
    r3 = r3 + (1);
    if (((int)(r3) < (int)(r10))) goto L_828251A4;
L_828251CC:
    r10 = (r9 << 2);
    r11 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r28))));
    r8 = r5 - r10;
    if (((int)(r8) <= (int)(0))) goto L_82825208;
L_828251E0:
    if (((int)(r11) >= (int)(r7))) goto L_82825208;
    r5 = r10 + r11;
    r30 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r6))));
    r5 = (unsigned int)(*(const unsigned char *)(((const char *)(r5) + (int)(r4))));
    if (((r5) != (r30))) goto L_82825208;
    r11 = r11 + (1);
    if (((int)(r11) < (int)(r8))) goto L_828251E0;
L_82825208:
    if (((int)(r3) <= (int)(r11))) goto L_82825218;
    r9 = r31;
    r11 = r3;
L_82825218:
    r10 = (r9 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r11;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r28))));
    *(unsigned int *)((r9)) = (unsigned int)(r11);
    return;
}
