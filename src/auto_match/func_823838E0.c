#include "xdk/vectorintrinsics.h"

extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_8227D7E8();
extern void fn_8227D908();
extern int fn_82528BF8();
extern int fn_82672F30();
extern int memcpy();
extern unsigned int lbl_821B3BB4[];
extern float ltcg_pool_0_0f;

void fn_823838E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v0, v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v0 = v77;
    r29 = r3 + (32);
    r28 = r3 + (48);
    r10 = (unsigned int)&lbl_821B3BB4;
    r30 = 0;
    r10 = (unsigned int)&lbl_821B3BB4;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r3) + (16))) = (float)(f31);
    *(unsigned int *)(((char *)(r3) + (92))) = (unsigned int)(r30);
    *(float *)(((char *)(r3) + (20))) = (float)(f31);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    *(float *)(((char *)(r3) + (24))) = (float)(f31);
    *(unsigned int *)(((char *)(r3) + (96))) = (unsigned int)(r30);
    *(float *)(((char *)(r3) + (64))) = (float)(f31);
    *(unsigned int *)(((char *)(r3) + (100))) = (unsigned int)(r30);
    *(float *)(((char *)(r3) + (68))) = (float)(f31);
    r26 = r3 + (112);
    *(float *)(((char *)(r3) + (72))) = (float)(f31);
    r31 = r3;
    *(float *)(((char *)(r3) + (76))) = (float)(f31);
    r3 = r26;
    *(__vector4 *)(r29) = v0;
    r27 = r4;
    *(__vector4 *)(r28) = v77;
    r25 = r5;
    r24 = r6;
    r3 = (unsigned int)fn_8227D7E8(r3);
    r11 = 208;
    *(float *)(((char *)(r31) + (16))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (20))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (24))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (64))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (68))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (72))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (232))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (76))) = (float)(f31);
    *(float *)(((char *)(r31) + (80))) = (float)(f31);
    *(float *)(((char *)(r31) + (84))) = (float)(f31);
    *(float *)(((char *)(r31) + (88))) = (float)(f31);
    *(float *)(((char *)(r31) + (192))) = (float)(f31);
    *(float *)(((char *)(r31) + (196))) = (float)(f31);
    *(__vector4 *)(r29) = v77;
    *(__vector4 *)(r28) = v77;
    *(__vector4 *)(((const char *)(r31) + (208))) = v77;
    if (((r27) > (7))) goto L_82383A1C;
    ctr = r27;
    if (((r27) != (0))) goto L_82383A14;
    r11 = 3;
    goto L_82383A20;
L_823839EC:
    r11 = 10;
    goto L_82383A20;
L_823839F4:
    r11 = 6;
    goto L_82383A20;
L_823839FC:
    r11 = 4;
    goto L_82383A20;
L_82383A04:
    r11 = 5;
    goto L_82383A20;
L_82383A0C:
    r11 = 7;
    goto L_82383A20;
L_82383A14:
    r11 = 9;
    goto L_82383A20;
L_82383A1C:
    r11 = 2;
L_82383A20:
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r11);
    r3 = r26;
    r4 = (r11 & 0xFFFFFFFFu);
    fn_8227D908(r3, r4);
    r3 = ((unsigned int)stack) + (96);
    r5 = 25;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    *(unsigned short *)((stack + (128))) = (unsigned short)(r30);
    if (((r25) == (0))) goto L_82383A74;
    r8 = 1;
    r7 = 0;
    r6 = 32;
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (96);
    r3 = r25;
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
    if (((r3) != (0))) goto L_82383A98;
L_82383A74:
    if (((r24) == (0))) goto L_82383A98;
    r8 = 1;
    r7 = 0;
    r6 = 32;
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (96);
    r3 = r24;
    r3 = (unsigned int)fn_82528BF8(r3, r4, r5, r6, r7, r8);
L_82383A98:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r4 = 5;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (80);
    fn_82273CD8(r3, r4);
    r11 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (172))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r8 = 1;
    r7 = 1;
    r6 = ((unsigned int)stack) + (80);
    r5 = 0;
    r3 = (unsigned int)fn_82672F30(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    fn_82273C88(r3);
    r3 = r31;
    f31 = (double)(*(const double *)((stack + (-80))));
    return;
}
