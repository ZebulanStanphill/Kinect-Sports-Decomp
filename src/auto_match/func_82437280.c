#include "xdk/vectorintrinsics.h"

extern int fn_8242C1B8();
extern int fn_8242C410();
extern int fn_8243E700();

void fn_82437280(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_8242C1B8(r3);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r6 = r3;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (328))));
    r11 = r26 + (1);
    if (((r11) <= (1))) goto L_82437374;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (296))));
    r8 = 92;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (292))));
    r11 = r27 + (292);
    r9 = 0;
    r10 = r10 - r7;
    if (0) goto L_8243730C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r10 = 0;
L_824372DC:
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r10))));
    if (((r5) == (r7))) goto L_82437380;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r9 + (1);
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + (92);
    r5 = r5 - r4;
    r5 = (unsigned int)((int)r5 / (int)r8);
    if (((r9) < (r5))) goto L_824372DC;
L_8243730C:
    r11 = 1;
L_82437310:
    if (((r11) != (1))) goto L_82437374;
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = (unsigned int)fn_8242C410(r3);
    r29 = r3;
    if (((r26) == (0))) goto L_82437368;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r28 = 0;
    r31 = 0;
L_82437338:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (312))));
    r5 = 0;
    r4 = r30;
    r3 = r11 + r31;
    r3 = (unsigned int)fn_8243E700(r3, r4, r5);
    if (((int)(r29) < (int)(r3))) goto L_82437358;
    r29 = r3;
L_82437358:
    r28 = r28 + (1);
    r31 = r31 + (24);
    if (((r28) < (r26))) goto L_82437338;
L_82437368:
    r3 = 1;
    if (((r29) > (1))) goto L_82437378;
L_82437374:
    r3 = 0;
L_82437378:
    return;
L_82437380:
    r11 = r9 + (1);
    goto L_82437310;
}
