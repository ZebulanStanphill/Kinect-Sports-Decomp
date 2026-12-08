#include "xdk/vectorintrinsics.h"

extern int fn_82230300();
extern int fn_82230360();
extern void fn_82302CE0();
extern void fn_82359C18();
extern int fn_8255FD70();
extern void fn_8265CA20();
extern void fn_82F63108();
extern unsigned int lbl_821AEDF0[];
extern float ltcg_pool_0_0f;

void fn_82301BE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[768];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-88))) = (double)(f31);
    r26 = r3;
    r23 = r4;
    r25 = r5;
    r30 = r3 + (100);
    r31 = 4;
L_82301C0C:
    r3 = r30;
    fn_82302CE0(r3);
    r31 = r31 + (-1);
    r30 = r30 + (16);
    if (((r31) != (0))) goto L_82301C0C;
    r9 = (unsigned int)&lbl_821AEDF0;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)&lbl_821AEDF0;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)((stack + (184))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r8);
    *(float *)(((char *)(r26) + (468))) = (float)(f31);
    r10 = ((unsigned int)stack) + (80);
    *(float *)(((char *)(r26) + (464))) = (float)(f31);
    *(float *)(((char *)(r26) + (476))) = (float)(f31);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (200))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (216))) = (unsigned int)(r9);
    r31 = 1;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r28 = 2;
    *(unsigned __int64 *)((stack + (148))) = (unsigned __int64)(r30);
    r10 = 3;
    *(float *)(((char *)(r26) + (472))) = (float)(f31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r31);
    r11 = ((unsigned int)stack) + (180);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r7);
    r9 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r31);
    r27 = r26 + (116);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r9);
    r30 = r11 + (-8);
    r29 = 7;
    *(unsigned int *)((stack + (204))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r10);
    r24 = 0;
    *(unsigned int *)((stack + (220))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (224))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (228))) = (unsigned int)(r28);
L_82301CF4:
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (272);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r10 = ((unsigned int)stack) + (304);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)((stack + (300))) = (unsigned int)(r24);
    r11 = r4;
    *(__vector4 *)(r10) = v77;
    *(unsigned int *)((stack + (328))) = (unsigned int)(r24);
    *(float *)((stack + (320))) = (float)(f31);
    *(float *)((stack + (324))) = (float)(f31);
L_82301D24:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_82301D24;
    r11 = r11 - r4;
    r3 = ((unsigned int)stack) + (272);
    r11 = r11 + (-1);
    r5 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r30 = (unsigned int)(((char *)(r30) + (8)));
    r10 = ((unsigned int)stack) + (304);
    *(float *)((stack + (324))) = (float)(f31);
    r4 = ((unsigned int)stack) + (272);
    r3 = r27;
    *(unsigned int *)((stack + (328))) = (unsigned int)(r11);
    *(__vector4 *)(r10) = v77;
    *(float *)((stack + (320))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (300))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = 0;
    r11 = r11 + (1);
    r4 = 1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (272);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r29 = r29 + (-1);
    if (((r29) != (0))) goto L_82301CF4;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r31);
    r11 = ((unsigned int)stack) + (100);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    r29 = r26 + (132);
    r31 = r11 + (-8);
    r30 = r28;
L_82301DC8:
    r5 = 0;
    r4 = 0;
    r3 = ((unsigned int)stack) + (336);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r10 = ((unsigned int)stack) + (368);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)((stack + (364))) = (unsigned int)(r24);
    r11 = r4;
    *(__vector4 *)(r10) = v77;
    *(unsigned int *)((stack + (392))) = (unsigned int)(r24);
    *(float *)((stack + (384))) = (float)(f31);
    *(float *)((stack + (388))) = (float)(f31);
L_82301DF8:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_82301DF8;
    r11 = r11 - r4;
    r3 = ((unsigned int)stack) + (336);
    r11 = r11 + (-1);
    r5 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_82230360(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r31 = (unsigned int)(((char *)(r31) + (8)));
    r10 = ((unsigned int)stack) + (368);
    *(float *)((stack + (388))) = (float)(f31);
    r4 = ((unsigned int)stack) + (336);
    r3 = r29;
    *(unsigned int *)((stack + (392))) = (unsigned int)(r11);
    *(__vector4 *)(r10) = v77;
    *(float *)((stack + (384))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (364))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = 0;
    r11 = r11 + (1);
    r4 = 1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (336);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r30 = r30 + (-1);
    if (((r30) != (0))) goto L_82301DC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    if (((r11) < (16))) goto L_82301E80;
    r5 = (unsigned int)(*(const unsigned int *)((r25)));
    goto L_82301E84;
L_82301E80:
    r5 = r25;
L_82301E84:
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)((r23)));
    r3 = (unsigned int)fn_8255FD70(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    if (((r3) != (0))) goto L_82301EA4;
    *(unsigned int *)((stack + (256))) = (unsigned int)(r24);
    goto L_82301ED4;
L_82301EA4:
    r11 = ((unsigned int)stack) + (144);
    r4 = ((unsigned int)stack) + (240);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    if (((r3) == (r11))) goto L_82301EC4;
    r4 = 0;
L_82301EC4:
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)((stack + (256))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82301EDC;
L_82301ED4:
    r3 = r24;
    goto L_82301F00;
L_82301EDC:
    r11 = ((unsigned int)stack) + (240);
    r4 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    if (((r3) == (r11))) goto L_82301EFC;
    r4 = 0;
L_82301EFC:
    r3 = ((unsigned int (*)())ctr)();
L_82301F00:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(unsigned int *)((stack + (128))) = (unsigned int)(r3);
    r31 = r29;
    if (((r29) == (r30))) goto L_82301F44;
L_82301F18:
    if (((r3) == (0))) goto L_82301F54;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r31 + (4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r31) != (r30))) goto L_82301F18;
L_82301F44:
    if (((r3) != (0))) goto L_82301F58;
    *(unsigned int *)((stack + (416))) = (unsigned int)(r24);
    goto L_82301F84;
L_82301F54:
    fn_82F63108();
L_82301F58:
    r11 = ((unsigned int)stack) + (112);
    if (((r3) != (r11))) goto L_82301F7C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = ((unsigned int)stack) + (400);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_82301F80;
L_82301F7C:
    *(unsigned int *)((stack + (128))) = (unsigned int)(r24);
L_82301F80:
    *(unsigned int *)((stack + (416))) = (unsigned int)(r3);
L_82301F84:
    r3 = ((unsigned int)stack) + (112);
    fn_82359C18(r3);
    r3 = ((unsigned int)stack) + (240);
    fn_82359C18(r3);
    r3 = ((unsigned int)stack) + (400);
    fn_82359C18(r3);
    f0 = (double)(*(const float *)(((char *)(r26) + (472))));
    f13 = (double)(*(const float *)(((char *)(r26) + (476))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    f13 = (f13 < 0.0 ? -f13 : f13);
    *(float *)(((char *)(r26) + (472))) = (float)(f0);
    *(float *)(((char *)(r26) + (476))) = (float)(f13);
    if (((r29) == (0))) goto L_82301FC4;
    r3 = r29;
    fn_8265CA20(r3);
L_82301FC4:
    r3 = ((unsigned int)stack) + (144);
    fn_82359C18(r3);
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
