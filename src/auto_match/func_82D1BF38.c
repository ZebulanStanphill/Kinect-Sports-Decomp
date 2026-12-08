#include "xdk/vectorintrinsics.h"

extern int fn_82D1BDE0();
extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_821347AC[];
extern float lbl_821347B0;

void fn_82D1BF38(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f6 = 0.0;
    __vector4 v0, v10, v11, v12, v13;

    r29 = r4;
    r11 = -1;
    r4 = r5;
    *(unsigned int *)(((char *)(r7) + (16))) = (unsigned int)(r11);
    r5 = r6;
    *(unsigned int *)(((char *)(r7) + (20))) = (unsigned int)(r11);
    r19 = r3;
    *(unsigned int *)(((char *)(r7) + (24))) = (unsigned int)(r11);
    r30 = r7;
    *(unsigned int *)(((char *)(r8) + (16))) = (unsigned int)(r11);
    r31 = r8;
    *(unsigned int *)(((char *)(r8) + (20))) = (unsigned int)(r11);
    r28 = r7 + (16);
    *(unsigned int *)(((char *)(r8) + (24))) = (unsigned int)(r11);
    r27 = r7 + (20);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r26 = r7 + (24);
    r23 = r8 + (16);
    r25 = r8 + (20);
    r24 = r8 + (24);
    r20 = r29 + (4);
    r21 = 0;
    r6 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82D1C0B0;
    r9 = (unsigned int)&lbl_821347B0;
    r10 = (unsigned int)&lbl_821347AC;
    r11 = (unsigned int)&lbl_8209AB20;
    r22 = 0;
    r18 = (unsigned int)&lbl_821347AC;
    f6 = (double)(*(const float *)((&lbl_821347B0)));
    r17 = (unsigned int)&lbl_8209AB20;
L_82D1BFC4:
    if (((r6) == (r4))) goto L_82D1C09C;
    if (((r6) == (r5))) goto L_82D1C09C;
    r7 = ((unsigned int)stack) + (96);
    r3 = r29;
    r3 = (unsigned int)fn_82D1BDE0(r3, r4, r5);
    if (((r3) != (0))) goto L_82D1C09C;
    r11 = ((unsigned int)stack) + (96);
    r10 = (r21 & 0xFFu);
    v12 = *(const __vector4 *)(r11);
    if (((r10) != (0))) goto L_82D1C020;
    v0 = __lvlx((const void *)(r18), (int)(0));
    r21 = 1;
    v0 = __vspltw(v0, 0x0);
    v13 = *(const __vector4 *)(r19);
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(r31) = v0;
    v13 = *(const __vector4 *)(r17);
    v13 = __vxor(v0, v13);
    *(__vector4 *)(r30) = v13;
L_82D1C020:
    v0 = *(const __vector4 *)(r31);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    v13 = __vsubfp(v0, v12);
    r10 = ((unsigned int)stack) + (80);
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r22)));
    v10 = __vmsum3fp(v11, v13);
    __stvewx(v10, (void *)(r10), (int)(0));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    f0 = (double)(*(const float *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    if (((f0) <= (f6))) goto L_82D1C064;
    *(__vector4 *)(r31) = v12;
    *(unsigned int *)((r23)) = (unsigned int)(r9);
    *(unsigned int *)((r25)) = (unsigned int)(r10);
    *(unsigned int *)((r24)) = (unsigned int)(r11);
L_82D1C064:
    v0 = *(const __vector4 *)(r30);
    r8 = (unsigned int)(*(const unsigned int *)((r29)));
    v13 = __vsubfp(v0, v12);
    r7 = ((unsigned int)stack) + (84);
    v11 = *(const __vector4 *)(((const char *)(r8) + (int)(r22)));
    v10 = __vmsum3fp(v11, v13);
    __stvewx(v10, (void *)(r7), (int)(0));
    f0 = (double)(*(const float *)((stack + (84))));
    if (((f0) <= (f6))) goto L_82D1C09C;
    *(__vector4 *)(r30) = v12;
    *(unsigned int *)((r28)) = (unsigned int)(r9);
    *(unsigned int *)((r27)) = (unsigned int)(r10);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_82D1C09C:
    r11 = (unsigned int)(*(const unsigned int *)((r20)));
    r6 = r6 + (1);
    r22 = r22 + (16);
    if (((int)(r6) < (int)(r11))) goto L_82D1BFC4;
L_82D1C0B0:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) != (-1))) goto L_82D1C0DC;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r11) == (-1))) goto L_82D1C114;
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    *(unsigned int *)((r26)) = (unsigned int)(r10);
L_82D1C0DC:
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r11) != (-1))) goto L_82D1C108;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    if (((r11) == (-1))) goto L_82D1C114;
    *(unsigned int *)((r23)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)((r25)) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    *(unsigned int *)((r24)) = (unsigned int)(r10);
L_82D1C108:
    r3 = 0;
    return;
L_82D1C114:
    r3 = 1;
    return;
}
