#include "xdk/vectorintrinsics.h"

extern int fn_82A53C10();
extern int fn_82A56A48();
extern int fn_82C180B8();
extern int fn_82C18288();
extern int fn_82C18678();
extern int fn_82C18CC8();

void fn_82C1C8F8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[144];
    unsigned int r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;

    r31 = r3;
    r27 = r4;
    r30 = r5;
    r28 = r6;
    r3 = 0;
    r29 = 0;
    if (((r31) == (0))) goto L_82C1C92C;
    if (((r4) != (0))) goto L_82C1C938;
L_82C1C92C:
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    goto L_82C1CA78;
L_82C1C938:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (368))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    r29 = (unsigned int)(*(const unsigned short *)((r27)));
    r8 = (unsigned int)((int)r10 * (int)r9);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned short *)((stack + (80))) = (unsigned short)(r29);
    r7 = (unsigned int)((int)r8 * (int)r29);
    r5 = r29;
    if (((int)(r7) > (int)(r28))) goto L_82C1CA8C;
    if (((int)(r29) > (int)(r28))) goto L_82C1CA8C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (352))));
    if (((r10) != (1))) goto L_82C1C9E4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (420))));
    if (((r10) == (0))) goto L_82C1C98C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (424))));
    if (((r10) != (1))) goto L_82C1C9B8;
L_82C1C98C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (100))));
    r6 = r30;
    r3 = r31;
    r4 = r30;
    if (((r11) != (0))) goto L_82C1C9AC;
    r3 = (unsigned int)fn_82C18CC8(r3, r4, r5);
    goto L_82C1C9B0;
L_82C1C9AC:
    r3 = (unsigned int)fn_82C18678(r3, r4, r5);
L_82C1C9B0:
    if (((int)(r3) < (int)(0))) goto L_82C1CA78;
L_82C1C9B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (420))));
    if (((r11) != (1))) goto L_82C1C9E4;
    r6 = r30;
    r5 = ((unsigned int)stack) + (80);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82A53C10(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82C1CA74;
    r29 = (unsigned int)(*(const unsigned short *)((stack + (80))));
L_82C1C9E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (316))));
    if (((r11) == (0))) goto L_82C1CA1C;
    r11 = (r29 & 0xFFFFu);
    if (((r11) == (0))) goto L_82C1CA1C;
    r6 = r28;
    r5 = ((unsigned int)stack) + (80);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82C180B8(r3, r4, r5, r6);
    if (((int)(r3) < (int)(0))) goto L_82C1CA74;
    r29 = (unsigned int)(*(const unsigned short *)((stack + (80))));
L_82C1CA1C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    if (((r11) == (0))) goto L_82C1CA54;
    r11 = (r29 & 0xFFFFu);
    if (((r11) == (0))) goto L_82C1CA54;
    r6 = r28;
    r5 = ((unsigned int)stack) + (80);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82C18288(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82C1CA74;
    r29 = (unsigned int)(*(const unsigned short *)((stack + (80))));
L_82C1CA54:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    if (((r11) != (1))) goto L_82C1CA78;
    r5 = (r29 & 0xFFFFu);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82A56A48(r3, r4, r5);
    goto L_82C1CA78;
L_82C1CA74:
    r29 = (unsigned int)(*(const unsigned short *)((stack + (80))));
L_82C1CA78:
    if (((r27) == (0))) goto L_82C1CA94;
    *(unsigned short *)((r27)) = (unsigned short)(r29);
    return;
L_82C1CA8C:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
L_82C1CA94:
    return;
}
