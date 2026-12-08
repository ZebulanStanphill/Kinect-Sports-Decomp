#include "xdk/vectorintrinsics.h"

extern int fn_82FA5190();
extern int fn_82FF7628();
extern void fn_8300EE60();
extern unsigned int lbl_831BC768[];
extern unsigned int lbl_832642E8[];

void fn_82FF92F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    *(unsigned __int64 *)((stack + (208))) = (unsigned __int64)(r4);
    r22 = r3;
    *(unsigned __int64 *)((stack + (216))) = (unsigned __int64)(r5);
    r24 = 1;
    *(unsigned __int64 *)((stack + (224))) = (unsigned __int64)(r6);
    *(unsigned __int64 *)((stack + (232))) = (unsigned __int64)(r7);
    r25 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    *(unsigned __int64 *)((stack + (240))) = (unsigned __int64)(r8);
    if (((r25) != (1))) goto L_82FF9358;
    r11 = (unsigned int)&lbl_832642E8;
    r7 = (unsigned int)(*(const unsigned char *)((stack + (232))));
    r5 = r27;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    r4 = r29;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832642E8)));
    r3 = (unsigned int)fn_82FF7628(r3, r4, r5, r6, r7);
    r24 = r3;
    goto L_82FF93E8;
L_82FF9358:
    r23 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    r31 = 0;
    if (((r25) == (0))) goto L_82FF93D8;
    r26 = (unsigned int)(*(const unsigned char *)((stack + (232))));
    r30 = r23;
    r28 = (unsigned int)&lbl_832642E8;
L_82FF9374:
    r7 = r26;
    r5 = r27;
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r29;
    r3 = (unsigned int)fn_82FF7628(r3, r4, r5, r6, r7);
    r24 = r3;
    if (((r3) != (1))) goto L_82FF93AC;
    r31 = r31 + (1);
    r30 = r30 + (4);
    if (((r31) < (r25))) goto L_82FF9374;
    goto L_82FF93D8;
L_82FF93AC:
    if (((r31) == (0))) goto L_82FF93D8;
    r30 = r23 + (-4);
L_82FF93B8:
    r7 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r30 = (unsigned int)(((char *)(r30) + (4)));
    r5 = r27;
    r4 = r29;
    r3 = (unsigned int)fn_82FF7628(r3, r4, r5, r6, r7);
    r31 = r31 + (-1);
    if (((r31) != (0))) goto L_82FF93B8;
L_82FF93D8:
    r11 = (unsigned int)&lbl_831BC768;
    r4 = r23;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831BC768)));
    r3 = (unsigned int)fn_82FA5190(r3, r4);
L_82FF93E8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r7 = -1;
    r5 = 0;
    if (((r11) > (7))) goto L_82FF942C;
    ctr = r11;
    if (((r11) != (0))) goto L_82FF9424;
L_82FF9420:
    r7 = r27;
L_82FF9424:
    r5 = r29;
    goto L_82FF943C;
L_82FF942C:
    r11 = r29 + (-1);
    r10 = r11 + (-1);
    r5 = (r8 & r27);
L_82FF943C:
    r6 = r24;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    r3 = r22 + (1188);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    fn_8300EE60(r3, r4, r5, r6, r7, r8);
    r3 = r24;
    return;
}
